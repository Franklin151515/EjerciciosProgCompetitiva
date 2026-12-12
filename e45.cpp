#include <iostream>
using namespace std;
#define FOR(i, n) for(int i = 0; i < n; i++)
#define print(x) cout << x << endl;

long long f(int a) {
    if (a <= 1) return a;
    return f(a - 1) + f(a - 2);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int a;
    cin >> a;
    print(f(a));
    return 0;
}
