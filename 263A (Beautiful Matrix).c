#include <stdio.h>
#include <stdlib.h>

int main() {
    int val;
    int row_pos = 0, col_pos = 0;


    for (int r = 1; r <= 5; r++) {
        for (int c = 1; c <= 5; c++) {
            scanf("%d", &val);
            if (val == 1) {
                row_pos = r;
                col_pos = c;
            }
        }
    }

   
    int moves = abs(row_pos - 3) + abs(col_pos - 3);

    printf("%d\n", moves);
    return 0;
}