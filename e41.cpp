#include <cstdio>

int suma(int a, int b) {
    return a + b;
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    printf("%d\n", suma(a, b));
    return 0;
}