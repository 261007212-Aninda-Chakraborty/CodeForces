#include <stdio.h>

int main() {
    int x;
    if (scanf("%d", &x) == 1) {
        int steps = (x + 4) / 5;
        printf("%d\n", steps);
    }
    return 0;
}