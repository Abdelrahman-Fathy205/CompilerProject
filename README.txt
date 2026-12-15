C-Minus Lexical Analyzer - CS-352 Compiler Construction
=========================================================

Team: Basma Sayed 200047765, Nouran Khalid 200048219, Abdelrahman Fathi 200038217,
      Yahya Ramadan 200042687, Saeed Mohamed 200042740

1. Source Code
   The C-Minus scanner, built with Flex from the TINY scanner.
   - TINY.flex                         Flex specification (C-Minus rules and main)
   - GLOBALS.H, SCAN.H, UTIL.C, UTIL.H  library files (token types, printToken)
   - tiny.txt                          input: a C-Minus example program
   - result.txt                        output: the stream of tokens
   - lex.yy.c, cminus.exe              generated scanner and the compiled program
   - run.bat                           double-click: runs the scanner and opens result.txt

   To rebuild (GnuWin32 flex 2.5.4 and MinGW gcc), in this folder:
       flex TINY.flex
       gcc lex.yy.c -o cminus.exe
       cminus.exe

2. Report         Technical report (Word and PDF), filled into the course template.
3. Presentation   Slides, filled into the course PowerPoint template.
4. Other Versions
   - Scanner + Parser (bison)          an earlier version that also parses C-Minus
                                       and prints the syntax tree (not required)
   - TINY original (course starting point)  the TINY files we started from
