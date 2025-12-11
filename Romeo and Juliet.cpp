 #include <stdio.h>

int main() {
    int X, Y, Z;
    scanf("%d %d %d", &X, &Y, &Z);

    int totalMoney = 5 * X + 10 * Y;
    int chocolates = totalMoney / Z;

    printf("%d", chocolates);

    return 0;
}

