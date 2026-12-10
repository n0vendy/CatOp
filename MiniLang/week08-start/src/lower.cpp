/*
 * Educational Mini compiler.
 * Demonstrates the translation pipeline for documented Mini 1.0 programs.
 * Diagnostics and edge-case handling are intentionally limited.
 * See the project specification and documented limitations.
 */

#include "lower.hpp"

#include <memory>
#include <stdexcept>
#include <utility>
#include <vector>

namespace mini {
namespace {

Statement lowerStatement(Statement statement);

void lowerStatements(std::vector<Statement> &statements) {
  for (auto &statement : statements) {
    statement = lowerStatement(std::move(statement));
  }
}

Statement lowerForLoop(Statement for_statement) {
  auto loop_span = for_statement.span;

  auto &for_node = std::get<ForStatement>(for_statement.node);

  auto init = std::move(*for_node.initializer);
  auto cond_expr = std::move(for_node.condition);
  auto step = std::move(*for_node.update);

  auto lowered_body = lowerStatement(std::move(*for_node.body));

  std::vector<Statement> inner;
  inner.push_back(std::move(lowered_body));
  inner.push_back(std::move(step));

  BlockStatement inner_block{std::move(inner)};
  Statement inner_block_stmt{loop_span, std::move(inner_block)};

  WhileStatement while_node{
      std::move(cond_expr),
      std::make_unique<Statement>(std::move(inner_block_stmt))};
  Statement while_stmt{loop_span, std::move(while_node)};


  std::vector<Statement> outer;
  outer.push_back(std::move(init));
  outer.push_back(std::move(while_stmt));

  BlockStatement outer_block{std::move(outer)};
  return Statement{loop_span, std::move(outer_block)};
}

Statement lowerStatement(Statement statement) {
  if (std::holds_alternative<BlockStatement>(statement.node)) {
    auto &block = std::get<BlockStatement>(statement.node);
    lowerStatements(block.statements);
    return statement;
  }

  if (std::holds_alternative<IfStatement>(statement.node)) {
    auto &if_stmt = std::get<IfStatement>(statement.node);
    if_stmt.then_branch = std::make_unique<Statement>(
        lowerStatement(std::move(*if_stmt.then_branch)));
    if (if_stmt.else_branch != nullptr) {
      if_stmt.else_branch = std::make_unique<Statement>(
          lowerStatement(std::move(*if_stmt.else_branch)));
    }
    return statement;
  }

  if (std::holds_alternative<ForStatement>(statement.node)) {
    return lowerForLoop(std::move(statement));
  }
  return statement;
}

} // namespace

Program lower(Program program) {
  lowerStatements(program.main_body);
  return program;
}

} // namespace mini