#include <iostream>
#include <vector>
using namespace std;
#define FOR(i, n) for(int i = 0; i < n; i++)
#define print(x) cout << x << endl;

int f(const vector<int> &a, int l, int r, int x) {
    if (l > r) return -1;
    int m = l + (r - l) / 2;
    if (a[m] == x) return m;
    if (a[m] > x) return f(a, l, m - 1, x);
    return f(a, m + 1, r, x);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, x;
    cin >> n;
    vector<int> a(n);
    FOR(i, n) cin >> a[i];
    cin >> x;
    print(f(a, 0, n - 1, x));
    return 0;
}
