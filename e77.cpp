#include <cstdio>

int a[100005];

void qsort_custom(int l, int r) {
    if (l >= r) return;
    int i = l, j = r, piv = a[l + ((r - l) >> 1)];
    while (i <= j) {
        while (a[i] < piv) ++i;
        while (a[j] > piv) --j;
        if (i <= j) {
            int t = a[i]; a[i] = a[j]; a[j] = t;
            ++i; --j;
        }
    }
    if (l < j) qsort_custom(l, j);
    if (i < r) qsort_custom(i, r);
}

int main() {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; ++i) scanf("%d", &a[i]);
    qsort_custom(0, n - 1);
    for (int i = 0; i < n; ++i) printf("%d ", a[i]);
    printf("\n");
    return 0;
}