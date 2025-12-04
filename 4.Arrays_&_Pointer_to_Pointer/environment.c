#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>

/* Converts all characters in the string to lower case */
void GetLowerCase(char* var)
{
	int i = 0;
	for(i = 0; var[i]; i++){
  		var[i] = tolower(var[i]); /* Convert each character to lower case */
	}
}

/* Copies environment variables from envp to envp_copy and converts them to lower case */
void CopyEnvVar(char **envp, char **envp_copy)
{
	int i = 0;
	while(envp[i])
	{
	        /* Allocate memory for the copy of the environment variable (+1 for the null terminator) */
		envp_copy[i] = malloc(strlen(envp[i]) + 1);
		if (envp_copy[i] == NULL) {
			fprintf(stderr, "Memory allocation failed\n");
			exit(EXIT_FAILURE);
		}
	        /* Copy the environment variable string and convert it to lower case */
		strcpy(envp_copy[i], envp[i]);
		GetLowerCase(envp_copy[i]);
		i++;
	}
	envp_copy[i] = NULL; /* Mark the end of the array with a NULL pointer */
}

/* Prints a single environment variable */
void PrintEnvVar(char* var)
{
	printf("%s\n", var);
}

int main(int argc, char **argv, char **envp)
{
	int i = 0;
	int counter = 0;
	char** envp_copy = NULL;

	/* Count the number of environment variables in envp */
	while(envp[counter])
	{
		counter++;		
	}
	/* Allocate memory for the array of copied environment variable pointers */
	envp_copy = malloc(sizeof(*envp_copy) * (counter + 1));
	if (envp_copy == NULL)
		return 1;
		
	/* Copy and convert the environment variables to lower case */
	CopyEnvVar(envp, envp_copy);

	for (i = 0; envp_copy[i]; i++)
	{
		PrintEnvVar(envp_copy[i]);
		free(envp_copy[i]);
	}

	free(envp_copy);
	return 0;
}
