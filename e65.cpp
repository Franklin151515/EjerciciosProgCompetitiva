#include <cstdio>

int M[105][105];

int main() {
    int m, n;
    scanf("%d %d", &m, &n);
    for (int i = 0; i < m; ++i)
        for (int j = 0; j < n; ++j) scanf("%d", &M[i][j]);
    for (int j = 0; j < n; ++j) {
        for (int i = 0; i < m; ++i) printf("%d ", M[i][j]);
        printf("\n");
    }
    return 0;
}