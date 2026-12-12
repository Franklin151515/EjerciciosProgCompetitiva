#include <cstdio>

int es_primo(int x) {
    if (x < 2) return 0;
    for (int i = 2; i * i <= x; ++i)
        if (x % i == 0) return 0;
    return 1;
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    if (a > b) { int t = a; a = b; b = t; }
    for (int i = a; i <= b; ++i)
        if (es_primo(i)) printf("%d ", i);
    printf("\n");
    return 0;
}