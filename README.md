# CatOp
## a new coalescing cat operator ( =^..^= ) for mini language

MiniLang/cat-op

Created for Programming Languages course Autumn 2026 instructed by Professor Karel Šafr

### example uses:
```
x = 1
y = 2
print(x =^..^= y)
```
prints "1"

```
x = nil
y = 2
print(x =^..^= y)
```
prints "2"

```
x = nil
y = nil
print(x =^..^= y)
```
prints "meow"

```
x = nil-
print(x =^..^=)
```
prints "meow"

### assignment instructions
Programming Languages
Assessment: Routes A and B
Karel Šafr
Autumn 2026
This presentation is based on the author’s Czech-language teaching materials and the sources listed in the
references. AI tools assisted with translation and revision. The final version was reviewed by the author.
Contents
• AI use and authorship
• Assessment components and the two routes
• Route A: individual reflection, language extension and Git
• Route B: individual analysis and language specification
• Evidence, assessment criteria and the team presentation
• Submission dates and contribution to the final grade
AI use in Routes A and B
AI may act as a consultant in both routes.
• Use it to clarify concepts, discuss alternatives, or get feedback on your own
reasoning.
• Write the final texts describing and explaining your solution yourselves: the
individual essay, project report or specification, and presentation text.
• Do not submit AI-generated explanations as your own, including text that you have
only lightly edited or paraphrased.
• Check the advice you use. You must understand and be able to defend every
submitted claim and design decision.

One route, three assessments
Each team chooses A or B for the whole assessment package.
A: implementation B: theoretical design
Essay: 10
points
Individual comparison of own and
instructor solutions
Individual analysis of a
language-design decision
Project: 30
points
Working mini-language with one
original improvement
Precise language specification; no
implementation required
Presentation:
10 points
Demonstration and defence of the
improvement
Explanation and defence using
worked examples
Each student writes their own essay. The project and presentation are assessed as team work.
Both routes can earn full marks. All points shown are points towards the 100-point course total.

Route A: individual reflection
500–700 words in English; an individual PDF.
• One specific step of the guided mini-language: the student’s own solution and the
instructor’s subsequently published solution.
• The student’s original approach, reasoning and observed behaviour.
• Concrete similarities and differences, supported by short excerpts or examples.
• What the comparison revealed; what the student would change or retain, and why.
Identify both versions and their origin. The essay may concern an earlier homework step; it does
not have to concern the team’s final extension.

Route A: essay assessment
Criterion Max. course points
Explanation of the student’s solution and original reasoning 2
Correct understanding of the instructor’s solution 2
Specific, accurate comparison supported by evidence 3
Reflection: learning, justified changes and retained decisions 2
Clarity, identification of sources and the required length 1
Total 10
For both essays, the word count excludes title details, references and short code/grammar
excerpts.
An initial mistake does not itself reduce the reflection grade when correctly identified and
explained. A different solution can be defended with sound reasoning.

Route A: one original improvement
A working shared mini-language plus one small, meaningful change.
• A brief account of the base language, followed by the purpose and design of the
change.
• Correct integration: the improvement works and the shared core still behaves
correctly.
• A 2–4-page report, source code, a run guide and verification evidence.
• Six cases: two ordinary, two boundary and two erroneous cases. At least two
directly exercise the change.
• Two detailed explanations: one valid execution and one error case.
The report focuses on the contribution and affected rules. Grammars, test records and code may
be attached as appendices.

Route A: Git and reproducible submission
A new weekly assignment is published every Monday. Before the next assignment is
published, push your work on the previous step and a short progress note to your Git repository:
what works and what remains unresolved.
• A Git repository with its genuine history, showing supplied code and the team’s changes.
• Clear commit messages, attributable contributions and an identified submission commit.
• A README covering purpose, setup, running, tests and the location of the report.
• Give the instructor repository access for weekly updates. The final submission may use a
complete Git bundle containing the history.
• Earlier saved versions can support the essay; they must be labelled honestly if Git was
introduced later.
Git supports evidence and reproducibility within the project rubric. Commit count is not a grading
target; retrospective history must not be fabricated.

Route A: project assessment
Criterion Max. course points
Purpose of the original change and justification of its design 6
Correct implementation of the new feature or improvement 9
Integration with the language and preservation of the shared core 6
Tests, results, error handling and explained limitations 6
Documentation, Git evidence and team contributions 3
Total 30

A small, correct and well-explained improvement can earn full marks. Code volume and commit
volume do not increase the grade by themselves.

*Route B instructions omitted*

Team presentation and defence
7–10 minutes per team; English.
A: brief introduction to the language; most attention on the original change, its demonstration
and its design rationale.
B: the language’s purpose and rules; a worked example and a defence of design choices.
Criterion Max. course points
Correct explanation and demonstrated understanding 3
Clear demonstration: execution in A, rule-based walkthrough in B 2.5
Justification, alternatives and limitations 2
Answers to questions about the design and contribution 1.5
Structure, readability and the required duration 1
Total 10

Submission dates and final-grade contribution
Date Submission or assessment
10 December 2026 Individual essay PDF and team project via Canvas.
Route A project Report, Git repository/access or bundle, submission commit, run guide
and tests.

E = essay (up to 10), P = project (up to 30), R = presentation (up to 10).
E + P + R gives up to 50 points in the course.
E = 8, P = 27, R = 8.5 gives 8 + 27 + 8.5 = 43.5 out of 50.

Full credit requires correct, complete evidence; partial credit reflects specific gaps. Participation
and the four practical assignments provide the other 50 point