#include <cstdio>

int M[105][105];

int main() {
    int m, n, x;
    scanf("%d %d", &m, &n);
    for (int i = 0; i < m; ++i)
        for (int j = 0; j < n; ++j) scanf("%d", &M[i][j]);
    scanf("%d", &x);
    int r = 0, c = n - 1, ok = 0;
    while (r < m && c >= 0) {
        if (M[r][c] == x) {
            printf("%d %d\n", r, c);
            ok = 1;
            break;
        }
        if (M[r][c] > x) --c;
        else ++r;
    }
    if (!ok) printf("-1 -1\n");
    return 0;
}