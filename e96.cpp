#include <iostream>
using namespace std;
#define FOR(i, n) for(int i = 0; i < n; i++)
#define print(x) cout << x << endl;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    int *a = new int[n];
    FOR(i, n) cin >> a[i];
    FOR(i, n) {
        cout << a[i] << (i + 1 == n ? "\n" : " ");
    }
    delete[] a;
    return 0;
}
