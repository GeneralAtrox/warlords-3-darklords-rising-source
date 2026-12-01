@echo off

Rem This batch file makes the ExamDW program for Windows.

wcl examdw -5 smackw16.lib,mmsystem.lib,\devel\libs\dst\msc\dwsw16.lib /bt=windows /l=windows /i=%WATCOM%\h\win %1 %2 

