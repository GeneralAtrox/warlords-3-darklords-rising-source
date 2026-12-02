@echo off

Rem This batch file makes the ExamTran tranparency program for Windows.

wcl examtran -5 smackw16.lib,mmsystem.lib /bt=windows /l=windows -i=%WATCOM%\h\win /d2

