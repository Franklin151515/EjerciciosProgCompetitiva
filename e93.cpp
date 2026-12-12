#include <iostream>
using namespace std;
#define FOR(i, n) for(int i = 0; i < n; i++)
#define print(x) cout << x << endl;

void f(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int a, b;
    cin >> a >> b;
    f(&a, &b);
    cout << a << " " << b << "\n";
    return 0;
}
