#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int solved_count = 0;

    for (int i = 0; i < n; i++) {
        int petya, vasya, tonya;
        scanf("%d %d %d", &petya, &vasya, &tonya);

        // Sum up the choices
        int total_sure = petya + vasya + tonya;

        // If at least 2 are sure, increment the count
        if (total_sure >= 2) {
            solved_count++;
        }
    }

    // Output the final single number
    printf("%d\n", solved_count);

    return 0;
}