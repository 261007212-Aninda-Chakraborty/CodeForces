#include <stdio.h>
#include <string.h>

int main() {
    char username[101];
    scanf("%s", username);

    int length = strlen(username);
    int unique_count = 0;


    for (int i = 0; i < length; i++) {
        int is_duplicate = 0;

        for (int j = 0; j < i; j++) {
            if (username[i] == username[j]) {
                is_duplicate = 1; 
                break;
            }
        }

        
        if (is_duplicate == 0) {
            unique_count++;
        }
    }


    if (unique_count % 2 == 0) {
        printf("CHAT WITH HER!\n");
    } else {
        printf("IGNORE HIM!\n");
    }

    return 0;
}