#include <iostream>
#include <vector>
using namespace std;
#define FOR(i, n) for(int i = 0; i < n; i++)
#define print(x) cout << x << endl;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    cin >> n >> m;
    vector<vector<int>> a(n, vector<int>(m)), b(n, vector<int>(m)), c(n, vector<int>(m));
    FOR(i, n) FOR(j, m) cin >> a[i][j];
    FOR(i, n) FOR(j, m) cin >> b[i][j];
    FOR(i, n) {
        FOR(j, m) {
            c[i][j] = a[i][j] - b[i][j];
            cout << c[i][j] << (j + 1 == m ? "\n" : " ");
        }
    }
    return 0;
}
