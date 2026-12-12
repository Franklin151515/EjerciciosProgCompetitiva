#include <cstdio>

int a[100005];

int main() {
    int n, x;
    scanf("%d", &n);
    for (int i = 0; i < n; ++i) scanf("%d", &a[i]);
    scanf("%d", &x);
    int l = 0, r = n - 1, ans = -1;
    while (l <= r) {
        int m = l + ((r - l) >> 1);
        if (a[m] == x) { ans = m; l = m + 1; }
        else if (a[m] < x) l = m + 1;
        else r = m - 1;
    }
    printf("%d\n", ans);
    return 0;
}