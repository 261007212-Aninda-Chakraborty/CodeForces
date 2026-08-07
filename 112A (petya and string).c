#include <stdio.h>
#include <ctype.h>

int main() {
    char a[101], b[101];
    scanf("%s %s", a, b);

    for (int i = 0; a[i] != '\0'; i++) {
        char c1 = tolower(a[i]);
        char c2 = tolower(b[i]);

        if (c1 != c2) {
            printf("%d\n", c1 < c2 ? -1 : 1);
            return 0;
        }
    }

    printf("0\n");
    return 0;
}