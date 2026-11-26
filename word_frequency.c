#include <stdio.h>
#include <string.h>

int main() {
    char sentence[200], word[50];
    int count = 0;

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    printf("Enter the word to search: ");
    scanf("%49s", word);

    char *token = strtok(sentence, " ,.!?\n");

    while (token != NULL) {
        if (strcmp(token, word) == 0) {
            count++;
        }
        token = strtok(NULL, " ,.!?\n");
    }

    printf("Frequency = %d\n", count);

    return 0;
}