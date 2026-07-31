#include <stdio.h>

int main() {
    long long n, m, a;
    if (scanf("%lld %lld %lld", &n, &m, &a) == 3) {
        // Calculate number of flagstones required along length and width
        long long rows = (n + a - 1) / a;
        long long cols = (m + a - 1) / a;

        // Print total flagstones (use %lld for long long)
        printf("%lld\n", rows * cols);
    }
    return 0;
}