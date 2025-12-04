/*
date: 15/04/2025
name: Shoval Elhaiany
code reviewers: Biran Peretz
*/

#include "keypress.h"

void LUTMethod(void);
void IfElseMethod(void);
void SwitchCaseMethod(void);

int main(void)
{
	LUTMethod();
	/* IfElseMethod(); */
	/* SwitchCaseMethod(); */
    
	return 0;
}

void LUTMethod(void)
{
	int i = 0;
	unsigned char input_char = 0;
	static const int ESC = 27;
    
	/* Create LUT for handling keypresses */
	keypress_func_t key_handlers[ASCII];

	/* Initialize all handlers to empty handler */
	for (i = 0; i < ASCII; i++)
		key_handlers[i] = HandleEmpty;

	/* Assign specific handlers */
	key_handlers['A'] = HandleAKey;
	key_handlers['T'] = HandleTKey;
	key_handlers[ESC]  = HandleESCKey; /* ESC key ASCII */

	/* Set terminal to raw input mode */
	SetTerminalRawMode();

	/* Infinite loop to read and handle keys */
	while (1)
	{
		input_char = getchar();
		key_handlers[input_char]();  /* Call the handler function */
	}
}

void IfElseMethod(void)
{
	unsigned char input_char = 0;

	SetTerminalRawMode();

	while (1)
	{
		input_char = getchar();

		if (input_char == 'A')
		{
			HandleAKey();
		}
		else if (input_char == 'T')
		{
			HandleTKey();
		}
		else if (input_char == 27) /* ESC key */
		{
			HandleESCKey();
		}
		/* else - do nothing for other keys */
	}
}

void SwitchCaseMethod(void)
{
	unsigned char input_char = 0;
    
	SetTerminalRawMode();

	while (1)
	{
		input_char = getchar();

		switch (input_char)
		{
			case 'A':
				HandleAKey();
				break;

			case 'T':
				HandleTKey();
				break;

			case 27: /* ESC key */
				HandleESCKey();
				break;

			default: /* do nothing for other keys */
				break;
		}
	}
}




