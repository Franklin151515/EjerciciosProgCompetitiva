#include <iostream>
#include <vector>
#include <string>
using namespace std;
#define FOR(i, n) for(int i = 0; i < n; i++)
#define print(x) cout << x << endl;

struct S {
    int c;
    string b;
    double d;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, t;
    cin >> n;
    vector<S> a(n);
    FOR(i, n) cin >> a[i].c >> a[i].b >> a[i].d;
    cin >> t;
    bool k = false;
    if (t == 1) {
        int x;
        cin >> x;
        FOR(i, n) {
            if (a[i].c == x) {
                cout << a[i].c << " " << a[i].b << " " << a[i].d << "\n";
                k = true;
            }
        }
    } else if (t == 2) {
        string x;
        cin >> x;
        FOR(i, n) {
            if (a[i].b == x) {
                cout << a[i].c << " " << a[i].b << " " << a[i].d << "\n";
                k = true;
            }
        }
    } else if (t == 3) {
        double x;
        cin >> x;
        FOR(i, n) {
            if (a[i].d == x) {
                cout << a[i].c << " " << a[i].b << " " << a[i].d << "\n";
                k = true;
            }
        }
    }
    if (!k) print(-1);
    return 0;
}
