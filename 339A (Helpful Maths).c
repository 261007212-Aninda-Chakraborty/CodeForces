#include <stdio.h>
#include <string.h>

int main() {
    char s[101];
    scanf("%s", s);
    int len = strlen(s);

    // Swap digits at even positions if they are out of order
    for (int i = 0; i < len; i += 2) {
        for (int j = i + 2; j < len; j += 2) {
            if (s[i] > s[j]) {
                char temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }

    // Print the modified string directly
    printf("%s\n", s);
    return 0;
}