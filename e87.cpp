#include <iostream>
#include <vector>
using namespace std;
#define FOR(i, n) for(int i = 0; i < n; i++)
#define print(x) cout << x << endl;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, x;
    cin >> n;
    vector<int> a(n + 1);
    FOR(i, n) cin >> a[i];
    cin >> x;
    int i = n - 1;
    while (i >= 0 && a[i] > x) {
        a[i + 1] = a[i];
        i--;
    }
    a[i + 1] = x;
    FOR(j, n + 1) {
        cout << a[j] << (j == n ? "\n" : " ");
    }
    return 0;
}
