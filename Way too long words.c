#include <stdio.h>
#include <string.h>

int main() {
    char word[101];

    printf("=== Way too many words ===\n\n");
    printf("Type 'exit' anytime to stop the program)\n\n");

    while (1) { 
        printf("Enter a word: ");
        scanf("%s", word);


        if (strcmp(word, "exit") == 0) {
            printf("You are speechless\n");
            break; 
        }

        int len = strlen(word); // 'len' stores the character count

        if (len > 10) {
            printf("-> Abbreviation: %c%d%c\n\n", word[0], len - 2, word[len - 1]);
        } else {
            printf("-> Result: %s\n\n", word);
        }
    }

    return 0;