#include <stdio.h>

int main() {
    int X, Y, Z;
    scanf("%d %d %d", &X, &Y, &Z);

    int remaining = Z - Y;
    int maxMangoes = remaining / X;

    printf("%d", maxMangoes);

    return 0;
}
  
