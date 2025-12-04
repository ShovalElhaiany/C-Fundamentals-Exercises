/****************************************
* date: 15/04/2025			*
* name: Shoval Elhaiany			*
* code reviewer: Andrey Pavletsov	*
****************************************/

#include "logger.h"
#include <stdio.h> /* For the: printf(), fopen(), fclose(), fread(), fputs(), fputc(), fgets() */
#include <stdlib.h> /* For the: malloc(), free() */
#include <string.h> /* For the: strcmp(), strchr() */
#include <stdbool.h> /* For the: bool */

static char BUFFER[MAX_BUFFER_SIZE] = {0};
static unsigned int COUNT = 0;
static size_t CONTENT_SIZE = 0;
static char* CONTENT = NULL;

/* Command dispatch table: each entry maps a condition (match) to an action */
Command commands[] = {
	{ OP_EXIT,    match_exit,   action_exit },
	{ OP_REMOVE,  match_remove, action_remove },
	{ OP_COUNT,   match_count,  action_count },
	{ OP_INSERT,  match_insert, action_insert },
	{ OP_APPEND,  match_append, action_append }
};

/* Utility functions */
static void write_line(FILE* file, const char* text)
{
	fputs(text, file);
	fputc('\n', file);
}

static int load_content(const char* filename)
{
	FILE* file = fopen(filename, "r");
	if (!file) return 0;

	fseek(file, 0, SEEK_END);
	CONTENT_SIZE = ftell(file);
	rewind(file);

	CONTENT = malloc(CONTENT_SIZE + 1);
	if (!CONTENT)
	{
		fclose(file);
		return 0;
	}

	fread(CONTENT, 1, CONTENT_SIZE, file);
	CONTENT[CONTENT_SIZE] = '\0';
	fclose(file);
	return 1;
}

static void free_content(void)
{
	if (CONTENT)
	{
		free(CONTENT);
		CONTENT = NULL;
	}
}

/* Match functions */
bool match_exit(const char* input) { return strcmp(input, "exit") == 0; }
bool match_remove(const char* input) { return strcmp(input, "remove") == 0; }
bool match_count(const char* input) { return strcmp(input, "count") == 0; }
bool match_insert(const char* input) { return input[0] == '<'; }
bool match_append(const char* input) { (void)input; return true; }

/* Action functions */
void action_exit(const char* filename, const char* input)
{
	(void)filename;
	(void)input;
	/* No operation needed, main loop handles the exit */
}

void action_remove(const char* filename, const char* input)
{
	(void)input;
	remove(filename); /* Delete the file */
}

void action_count(const char* filename, const char* input)
{
	FILE* file;
	(void)input;
	COUNT = 0;

	file = fopen(filename, "r");
	if (file)
	{
		/* Count number of lines in the file */
		while (fgets(BUFFER, MAX_BUFFER_SIZE, file))
		{
			COUNT++;
		}
		fclose(file);
		printf("%u\n", COUNT);
	}
}

void action_insert(const char* filename, const char* input)
{
	const char* clean_input = NULL;
	FILE* file;
	
	/* Remove the '<' prefix from the input */
	clean_input = (input[0] == '<') ? input + 1 : input;
	
	/* Load existing file content */
	if (!load_content(filename))
	{
		/* If file doesn't exist, fallback to appending */
		action_append(filename, clean_input);
		return;
	}

	file = fopen(filename, "w");
	if (file)
	{
		/* Write new input first, then the old content */
		write_line(file, clean_input);
		fputs(CONTENT, file);
		fclose(file);
	}

	free_content();
}

void action_append(const char* filename, const char* input)
{
	FILE* file = fopen(filename, "a");
	if (file)
	{
		write_line(file, input);
		fclose(file);
	}
}

/* Logger runner - main loop that processes user commands */
void run_logger(const char* filename)
{
	char buffer[MAX_BUFFER_SIZE] = {0};
	char* newline = NULL;
	size_t i = 0;
	bool exit_requested = false;

	while (!exit_requested && fgets(buffer, MAX_BUFFER_SIZE, stdin))
	{
		/* Remove trailing newline from user input */
		newline = strchr(buffer, '\n');
		if (newline) *newline = '\0';

		/* Match input to a command and perform the corresponding action */
		for (i = 0; i < sizeof(commands) / sizeof(commands[0]); i++)
		{
			if (commands[i].match(buffer))
			{
				commands[i].action(filename, buffer);
				if (commands[i].op == OP_EXIT) exit_requested = true;
				break;
			}
		}
	}
}

