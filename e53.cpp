#include <cstdio>

int main() {
    int n;
    scanf("%d", &n);
    long long sum = 0, x;
    for (int i = 0; i < n; ++i) {
        scanf("%lld", &x);
        sum += x;
    }
    printf("%.2f\n", n > 0 ? (double)sum / n : 0.0);
    return 0;
}