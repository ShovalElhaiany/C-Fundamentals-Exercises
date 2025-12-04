/*
date: 15/04/2025
name: Shoval Elhaiany
code reviewers: Biran Peretz
*/

#include "keypress.h"

/* Terminal functions */

void SetTerminalRawMode(void)
{
	system("stty -icanon -echo");
}

void ResetTerminalMode(void)
{
	system("stty icanon echo");
}

/* Keypress handler functions */

void HandleAKey(void)
{
	printf("A-pressed\n");
}

void HandleTKey(void)
{
	printf("T-pressed\n");
}

void HandleESCKey(void)
{
	ResetTerminalMode();
	exit(0);
}

void HandleEmpty(void)
{
	/* intentionally empty */
}

