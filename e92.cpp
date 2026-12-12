#include <cstdio>

void modificar(int *p, int val) {
    *p = val;
}

int main() {
    int x, val;
    scanf("%d %d", &x, &val);
    modificar(&x, val);
    printf("%d\n", x);
    return 0;
}