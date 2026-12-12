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
    FOR(i, n) FOR(j, n) cin >> a[i][j];
    bool f = true;
    FOR(i, n) {
        FOR(j, n) {
            if (a[i][j] != a[j][i]) f = false;
        }
    }
    if (f) {
        print("SI");
    } else {
        print("NO");
    }
    return 0;
}
