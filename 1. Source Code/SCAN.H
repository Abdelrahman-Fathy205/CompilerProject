/****************************************************/
/* File: scan.h                                     */
/* The scanner interface for the C-Minus compiler   */
/* Compiler Construction: Principles and Practice   */
/* Kenneth C. Louden                                */
/* Modified for C-Minus by:                         */
/*   Basma Sayed          200047765                 */
/*   Nouran Khalid        200048219                 */
/*   Abdelrahman Fathi    200038217                 */
/*   Yahya Ramadan        200042687                 */
/*   Saeed Mohamed        200042740                 */
/* Course: CS-352   Date: 7 Dec 2026                */
/****************************************************/

#ifndef _SCAN_H_
#define _SCAN_H_

/* MAXTOKENLEN is the maximum size of a token */
#define MAXTOKENLEN 40

/* tokenString array stores the lexeme of each token */
extern char tokenString[MAXTOKENLEN+1];

/* function getToken returns the 
 * next token in source file
 */
TokenType getToken(void);

#endif
