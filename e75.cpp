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
    for (int g = n / 2; g > 0; g /= 2) {
        for (int i = g; i < n; i++) {
            int t = a[i];
            int j;
            for (j = i; j >= g && a[j - g] > t; j -= g) {
                a[j] = a[j - g];
            }
            a[j] = t;
        }
    }
    FOR(i, n) {
        cout << a[i] << (i + 1 == n ? "\n" : " ");
    }
    return 0;
}
