@echo off

Rem This batch file makes the ExamDW program for Win32s.

wcl386 examdw -5r smackw32.lib,\devel\libs\dst\msc\dwsw32.lib /bt=nt /l=nt_win /i=%WATCOM%\h\nt %1 %2 %3 %4 %5


