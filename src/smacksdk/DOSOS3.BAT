@echo off

Rem This batch file makes an example with the HMI SOS 3 library.


rem This line makes a register-based example.
wcl386 -5r examsos3 smack.lib \devel\libs\hmi\digi\lib\sosdw1cr.lib %1 %2 %3 %4


rem This line makes a stack-based example.
rem wcl386 -5s examsos3 smack.lib \devel\libs\hmi\digi\lib\sosdw1cs.lib %1 %2 %3 %4

