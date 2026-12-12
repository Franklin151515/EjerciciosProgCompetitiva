#include <cstdio>

long long pot(long long base, int exp) {
    if (exp == 0) return 1;
    return base * pot(base, exp - 1);
}

int main() {
    long long a;
    int b;
    scanf("%lld %d", &a, &b);
    printf("%lld\n", pot(a, b));
    return 0;
}