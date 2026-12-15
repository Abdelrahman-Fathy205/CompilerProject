@echo off
rem Double-click this file: it runs the C-Minus scanner+parser on tiny.txt
rem and opens the output (tokens + syntax tree) in Notepad.
cd /d "%~dp0"
cminus.exe
notepad result.txt
