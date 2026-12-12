#include <cstdio>

int a[100005];

int main() {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; ++i) scanf("%d", &a[i]);
    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            if (a[j] > a[i]) {
                int t = a[i]; a[i] = a[j]; a[j] = t;
            }
        }
    }
    int lim = n < 10 ? n : 10;
    for (int i = 0; i < lim; ++i) printf("%d ", a[i]);
    printf("\n");
    return 0;
}