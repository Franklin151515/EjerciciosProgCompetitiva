#include <cstdio>

int main() {
    int m, n;
    scanf("%d %d", &m, &n);
    int **M = new int*[m];
    for (int i = 0; i < m; ++i) M[i] = new int[n];
    for (int i = 0; i < m; ++i)
        for (int j = 0; j < n; ++j) scanf("%d", &M[i][j]);
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) printf("%d ", M[i][j]);
        printf("\n");
    }
    for (int i = 0; i < m; ++i) delete[] M[i];
    delete[] M;
    return 0;
}