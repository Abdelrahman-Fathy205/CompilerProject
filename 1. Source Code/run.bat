@echo off
rem Double-click this file: it runs the C-Minus scanner on tiny.txt
rem and opens the output (stream of tokens) in Notepad.
cd /d "%~dp0"
cminus.exe
notepad result.txt
