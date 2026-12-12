#include <iostream>
using namespace std;
#define FOR(i, n) for(int i = 0; i < n; i++)
#define print(x) cout << x << endl;

bool f(int a) {
    return a % 2 == 0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int a;
    cin >> a;
    if (f(a)) {
        print("PAR");
    } else {
        print("IMPAR");
    }
    return 0;
}
