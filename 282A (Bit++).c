#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    
    int x = 0;
    char statement[4];
    
    while (n--) {
        scanf("%s", statement);
        
        if (statement[1] == '+') {
            x++;
        } else {
            x--;
        }
    }
    
    printf("%d\n", x);
    return 0;
}