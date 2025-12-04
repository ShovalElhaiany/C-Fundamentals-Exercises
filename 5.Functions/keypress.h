/*
date: 15/04/2025
name: Shoval Elhaiany
code reviewers: Biran Peretz
*/

#ifndef KEYPRESS_H
#define KEYPRESS_H
#define ASCII 256

#include <stdio.h>
#include <stdlib.h>

/* Typedef for function pointers (LUT approach) */
typedef void (*keypress_func_t)(void);

/* Set terminal mode: no buffer (non-canonical), no echo */
void SetTerminalRawMode(void);
/* Restore terminal settings */
void ResetTerminalMode(void);

/* Handle 'A' key press */
void HandleAKey(void);
/* Handle 'T' key press */
void HandleTKey(void);
/* Handle ESC key press (exit program) */
void HandleESCKey(void);
/* Default empty handler for all other keys */
void HandleEmpty(void);

#endif /* KEYPRESS_H */
