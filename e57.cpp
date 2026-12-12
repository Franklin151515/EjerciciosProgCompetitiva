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
    vector<int> a(n), b;
    FOR(i, n) cin >> a[i];
    FOR(i, n) {
        bool f = false;
        FOR(j, (int)b.size()) {
            if (a[i] == b[j]) {
                f = true;
                break;
            }
        }
        if (!f) b.push_back(a[i]);
    }
    FOR(i, (int)b.size()) {
        cout << b[i] << (i + 1 == (int)b.size() ? "\n" : " ");
    }
    return 0;
}
