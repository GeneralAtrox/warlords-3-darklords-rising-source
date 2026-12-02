@echo off

Rem This batch file makes an example with the HMI SOS 4 library.

rem This line makes a register-based example.
wcl386 -5r -bt=dos examsos4 smack.lib \devel\libs\hmi4\lib\sosw1cr.lib %1 %2 %3 %4


rem This line makes a stack-based example.
rem wcl386 -5s -bt=dos examsos4 smack.lib \devel\libs\hmi4\lib\sosw1cs.lib %1 %2 %3 %4

