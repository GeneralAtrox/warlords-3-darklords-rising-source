@echo off

Rem This batch file makes the ExamWin program for Win32s.

wcl386 examfile -5r smackw32.lib /bt=nt /l=nt_win /i=%WATCOM%\h\nt %1 %2 %3 %4 %5


