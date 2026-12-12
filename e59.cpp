#include <cstdio>

int a[100005], b[100005];

int main() {
    int n, k;
    scanf("%d %d", &n, &k);
    for (int i = 0; i < n; ++i) scanf("%d", &a[i]);
    k = ((k % n) + n) % n;
    for (int i = 0; i < n; ++i) b[(i + k) % n] = a[i];
    for (int i = 0; i < n; ++i) printf("%d ", b[i]);
    printf("\n");
    return 0;
}