@echo off

Rem This batch file makes an example for the Miles Sound System for Windows.

wcl exammssw -5 smackw16.lib,mmsystem.lib,\devel\libs\mss\mss16.lib /bt=windows /l=windows /i=%WATCOM%\h\win %1 %2 %3 %4 %5

