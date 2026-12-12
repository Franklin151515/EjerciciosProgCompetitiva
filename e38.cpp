#include <cstdio>

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    printf("%d\n", a);
    return 0;
}