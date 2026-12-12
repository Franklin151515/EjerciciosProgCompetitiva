#include <iostream>
#include <vector>
using namespace std;
#define FOR(i, n) for(int i = 0; i < n; i++)
#define print(x) cout << x << endl;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    cin >> n;
    vector<int> a(n);
    FOR(i, n) cin >> a[i];
    cin >> m;
    vector<int> b(m);
    FOR(i, m) cin >> b[i];
    vector<int> c;
    FOR(i, n) {
        bool f = false;
        FOR(j, (int)c.size()) {
            if (a[i] == c[j]) { f = true; break; }
        }
        if (!f) c.push_back(a[i]);
    }
    FOR(i, m) {
        bool f = false;
        FOR(j, (int)c.size()) {
            if (b[i] == c[j]) { f = true; break; }
        }
        if (!f) c.push_back(b[i]);
    }
    FOR(i, (int)c.size()) {
        cout << c[i] << (i + 1 == (int)c.size() ? "\n" : " ");
    }
    return 0;
}
