@echo off

Rem This batch file makes the ExamWin program for Windows.

wcl examfile -5 smackw16.lib,mmsystem.lib /bt=windows /l=windows /i=%WATCOM%\h\win %1 %2

