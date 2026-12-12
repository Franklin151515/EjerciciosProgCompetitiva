#include <iostream>
#include <string>
using namespace std;
#define FOR(i, n) for(int i = 0; i < n; i++)
#define print(x) cout << x << endl;

void f(string &a, int b, int c) {
    if (b >= c) return;
    char t = a[b];
    a[b] = a[c];
    a[c] = t;
    f(a, b + 1, c - 1);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    string a;
    getline(cin, a);
    f(a, 0, (int)a.size() - 1);
    print(a);
    return 0;
}
