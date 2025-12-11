#include <stdio.h>

int main() {
    int T, S, B;
    long long bytes;
    long long kb;

    scanf("%d %d %d", &T, &S, &B);

    bytes = 2LL * T * S * B * 512;
    kb = bytes / 1024;

    printf("%lld KB", kb);

    return 0;
}

