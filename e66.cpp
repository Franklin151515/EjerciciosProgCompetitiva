#include <iostream>
#include <vector>
using namespace std;
#define FOR(i, n) for(int i = 0; i < n; i++)
#define print(x) cout << x << endl;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector<vector<int>> a(n, vector<int>(n));
    int s = 0;
    FOR(i, n) {
        FOR(j, n) {
            cin >> a[i][j];
            if (i == j) s += a[i][j];
        }
    }
    print(s);
    return 0;
}
