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
    vector<int> a(n);
    FOR(i, n) cin >> a[i];
    cin >> x;
    int p = -1;
    FOR(i, n) {
        if (a[i] == x) {
            p = i;
            break;
        }
    }
    print(p);
    return 0;
}
