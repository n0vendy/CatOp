source = """
; Write your MINI-8 instructions here.
HALT
"""
practice_cpu = CPU(source, title="Lecture 2 practice")
practice_cpu.show()

# practice_cpu.step() = execute one instruction
# practice_cpu.run(max_steps=100)