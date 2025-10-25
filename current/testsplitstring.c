#include <stdio.h>
#include <stdlib.h>  // For malloc and free
#include <string.h>

char **splitString(char *str, const char *delimiter, int *count) {
    char *tempStr = strdup(str);  // Duplicate the string as strtok modifies it
    if (tempStr == NULL) {
	perror("strdup failed");
	return NULL;
    }

    // First pass to count the number of tokens
    *count = 0;
    char *token = strtok(tempStr, delimiter);
    while (token != NULL) {
	(*count)++;
	token = strtok(NULL, delimiter);
    }
    free(tempStr);  // Free the temporary string used for counting

    // Allocate memory for the array of string pointers
    char **result = (char **)malloc(sizeof(char *) * (*count));
    if (result == NULL) {
	perror("malloc failed for result array");
	return NULL;
    }

    // Second pass to populate the array with tokens
    tempStr = strdup(str);  // Duplicate again for tokenizing
    if (tempStr == NULL) {
	perror("strdup failed");
	free(result);
	return NULL;
    }

    int i = 0;
    token = strtok(tempStr, delimiter);
    while (token != NULL) {
	result[i] = strdup(token);  // Duplicate each token
	if (result[i] == NULL) {
	    perror("strdup failed for token");
	    // Clean up previously allocated memory
	    for (int j = 0; j < i; j++) {
		free(result[j]);
	    }
	    free(result);
	    free(tempStr);
	    return NULL;
	}
	i++;
	token = strtok(NULL, delimiter);
    }
    free(tempStr);  // Free the temporary string

    return result;
}

int main() {
    char myString[] = "apple,banana,orange";
    const char *delimiter = ",";
    int numTokens;

    char **parts = splitString(myString, delimiter, &numTokens);

    if (parts != NULL) {
	printf("Split parts:\n");
	for (int i = 0; i < numTokens; i++) {
	    printf("%s\n", parts[i]);
	}

	// Free the dynamically allocated memory
	for (int i = 0; i < numTokens; i++) {
	    free(parts[i]);
	}
	free(parts);
    }

    return 0;
}
