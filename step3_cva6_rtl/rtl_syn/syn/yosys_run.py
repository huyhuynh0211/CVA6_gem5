"""Run a Yosys script (one command per line) with the pyosys package. !command: run by the shell."""
import subprocess
import sys
from pyosys import libyosys as ys

design = ys.Design()
for line in open(sys.argv[1]):
    line = line.split("#")[0].strip()
    if line.startswith("!"):
        subprocess.run(line[1:], shell=True, check=True)
    elif line:
        ys.run_pass(line, design)
