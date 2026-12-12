#include <cstdio>

void hanoi(int n, char origen, char auxiliar, char destino) {
    if (n == 0) return;
    hanoi(n - 1, origen, destino, auxiliar);
    printf("%c -> %c\n", origen, destino);
    hanoi(n - 1, auxiliar, origen, destino);
}

int main() {
    int n;
    scanf("%d", &n);
    hanoi(n, 'A', 'B', 'C');
    return 0;
}