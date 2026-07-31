#include <stdio.h>

int main() {
    int m, n;
    if (scanf("%d %d", &m, &n) == 2) {
        printf("%d\n", (m * n) / 2);
    }
    return 0;
}