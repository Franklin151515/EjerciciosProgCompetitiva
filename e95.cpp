#include <cstdio>

int a[100005];

int main() {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; ++i) scanf("%d", a + i);
    long long sum = 0;
    int *p = a, *fin = a + n;
    while (p < fin) {
        sum += *p;
        ++p;
    }
    printf("%lld\n", sum);
    return 0;
}