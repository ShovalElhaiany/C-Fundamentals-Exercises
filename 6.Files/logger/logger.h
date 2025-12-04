/****************************************
* date: 15/04/2025			*
* name: Shoval Elhaiany			*
* code reviewer: Andrey Pavletsov	*
****************************************/

#ifndef LOGGER_H
#define LOGGER_H

#include <stddef.h> /* For the: typedef */
#include <stdbool.h> /* For the: bool */

/* Buffer size limit for lines read from input or file */
#define MAX_BUFFER_SIZE 1024

/* Enum representing the different types of supported operations */
typedef enum
{
	OP_EXIT,
	OP_REMOVE,
	OP_COUNT,
	OP_INSERT,
	OP_APPEND
} Operation;

/* Struct representing a single command:
   - op: the operation type
   - match: function pointer to check if input matches the command
   - action: function pointer to perform the command's logic */
typedef struct
{
	Operation op;
	bool (*match)(const char* input);
	void (*action)(const char* filename, const char* input);
} Command;

/* Match functions - function declarations for matching each type of command */
bool match_exit(const char* input);
bool match_remove(const char* input);
bool match_count(const char* input);
bool match_insert(const char* input);
bool match_append(const char* input);

/* Action functions - function declarations for executing each type of command */
void action_exit(const char* filename, const char* input);
void action_remove(const char* filename, const char* input);
void action_count(const char* filename, const char* input);
void action_insert(const char* filename, const char* input);
void action_append(const char* filename, const char* input);

/* Logger runner - starts the logger loop: waits for user commands and executes them*/
void run_logger(const char* filename);

/* Commands array - external declaration of the command array, defined in logger.c */
extern Command commands[];

#endif

