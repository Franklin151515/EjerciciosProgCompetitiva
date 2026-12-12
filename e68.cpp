#include <cstdio>

int M[105][105];

int main() {
    int n, id = 1;
    scanf("%d", &n);
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            scanf("%d", &M[i][j]);
            if (i == j && M[i][j] != 1) id = 0;
            if (i != j && M[i][j] != 0) id = 0;
        }
    }
    printf("%s\n", id ? "SI" : "NO");
    return 0;
}