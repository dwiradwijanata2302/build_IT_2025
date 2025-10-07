#include <stdio.h>
#include <string.h>

int main() {
    char inputString[1001];
    char uniqueWords[300][71];
    int uniqueCount = 0;
    char* word;
    int isFirstOutput = 1;

    if (fgets(inputString, sizeof(inputString), stdin) == NULL) {
        return 1;
    }
    
    inputString[strcspn(inputString, "\n")] = 0;

    word = strtok(inputString, " ");

    while (word != NULL) {
        int found = 0;
        
        for (int i = 0; i < uniqueCount; i++) {
            if (strcmp(uniqueWords[i], word) == 0) {
                found = 1;
                break;
            }
        }

        if (found == 0) {
            if (isFirstOutput == 1) {
                printf("%s", word);
                isFirstOutput = 0;
            } else {
                printf(" %s", word);
            }

            strcpy(uniqueWords[uniqueCount], word);
            uniqueCount++;
        }

        word = strtok(NULL, " ");
    }
    
    printf("\n");

    return 0;
}