#include <iostream>
#include <vector>
using namespace std;
#define FOR(i, n) for(int i = 0; i < n; i++)
#define print(x) cout << x << endl;

int f1(vector<int> a) {
    int n = a.size(), c = 0;
    FOR(i, n - 1) {
        FOR(j, n - 1 - i) {
            c++;
            if (a[j] > a[j + 1]) {
                int t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }
    return c;
}

int f2(vector<int> a) {
    int n = a.size(), c = 0;
    FOR(i, n - 1) {
        int m = i;
        for (int j = i + 1; j < n; j++) {
            c++;
            if (a[j] < a[m]) m = j;
        }
        int t = a[i];
        a[i] = a[m];
        a[m] = t;
    }
    return c;
}

int f3(vector<int> a) {
    int n = a.size(), c = 0;
    for (int i = 1; i < n; i++) {
        int k = a[i], j = i - 1;
        while (j >= 0) {
            c++;
            if (a[j] > k) {
                a[j + 1] = a[j];
                j--;
            } else {
                break;
            }
        }
        a[j + 1] = k;
    }
    return c;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector<int> a(n);
    FOR(i, n) cin >> a[i];
    print(f1(a));
    print(f2(a));
    print(f3(a));
    return 0;
}
