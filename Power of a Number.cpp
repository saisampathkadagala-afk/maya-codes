#include <stdio.h>

int main() {
    int x, y, M;
    scanf("%d %d %d", &x, &y, &M);

    long long result = 1;
    long long base = x % M;

    while (y > 0) {
        if (y % 2 == 1) {    
            result = (result * base) % M;
        }
        base = (base * base) % M;  
        y /= 2;                     
    }

    printf("%lld", result);
    return 0;
}

