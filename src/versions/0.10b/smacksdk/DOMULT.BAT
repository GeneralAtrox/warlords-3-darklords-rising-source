@echo off

Rem This batch file makes the ExamMult program for Win32s.

wcl386 exammult -5r smackw32.lib /bt=nt /l=nt_win /i=%WATCOM%\h\nt %1 %2 %3 %4 %5


