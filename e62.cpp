#include <cstdio>

int A[105][105], B[105][105];

int main() {
    int m, n;
    scanf("%d %d", &m, &n);
    for (int i = 0; i < m; ++i)
        for (int j = 0; j < n; ++j) scanf("%d", &A[i][j]);
    for (int i = 0; i < m; ++i)
        for (int j = 0; j < n; ++j) scanf("%d", &B[i][j]);
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) printf("%d ", A[i][j] + B[i][j]);
        printf("\n");
    }
    return 0;
}