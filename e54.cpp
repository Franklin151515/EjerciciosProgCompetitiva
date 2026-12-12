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
    vector<int> a(n);
    FOR(i, n) cin >> a[i];
    int b = a[0], c = a[0];
    FOR(i, n) {
        if (a[i] > b) b = a[i];
        if (a[i] < c) c = a[i];
    }
    print(b);
    print(c);
    return 0;
}
