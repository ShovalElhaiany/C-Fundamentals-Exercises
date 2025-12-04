/****************************************
* date: 15/04/2025			*
* name: Shoval Elhaiany			*
* code reviewer: Andrey Pavletsov	*
****************************************/

#include "logger.h"
#include <stdio.h> /* For the: printf(), fgets() */
#include <string.h> /* For the: strchr() */

int main(void)
{
	char filename[MAX_BUFFER_SIZE] = {0};
	char* newline = NULL;
	
	printf(
	"\nWelcome to the Logger Program!\n"
	"----------------------------------\n"
	"Commands:\n"
	"  <text     - Insert at top of file\n"
	"  text      - Append to file\n"
	"  count     - Count lines\n"
	"  remove    - Delete file\n"
	"  exit      - Quit program\n"
	"\nInstructions:\n"
	"  - Enter a filename to start (will be created if missing).\n"
	"  - Then enter commands as above.\n"
	"  - Use lowercase only.\n"
	"\nLet's begin!\n\n"
	);

	/* Prompt user to enter a filename */
	printf("Enter filename: ");
	fgets(filename, MAX_BUFFER_SIZE, stdin);
	
	/* Remove trailing newline character if present */
	newline = strchr(filename, '\n');
	if (newline) *newline = '\0';
	
	/* Check if input is empty */
	if (filename[0] == '\0')
	{
		printf("No filename entered. Exiting.\n");
		return 1;
	}

	/* Start the logger loop */
	printf("The file \"%s\" is ready, you can start :)\n", filename);
	run_logger(filename);
    
	return 0;
}

