#include <iostream>
using namespace std;
#define FOR(i, n) for(int i = 0; i < n; i++)
#define print(x) cout << x << endl;

struct N {
    int d;
    N *p;
};

void f1(N *&h, int x) {
    N *u = new N{x, h};
    h = u;
}

void f2(N *&h, int x) {
    N *c = h, *a = NULL;
    while (c != NULL && c->d != x) {
        a = c;
        c = c->p;
    }
    if (c == NULL) return;
    if (a == NULL) h = c->p;
    else a->p = c->p;
    delete c;
}

void f3(N *h) {
    while (h != NULL) {
        cout << h->d << (h->p == NULL ? "" : " ");
        h = h->p;
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    N *h = NULL;
    int q;
    cin >> q;
    FOR(i, q) {
        int t;
        cin >> t;
        if (t == 1) {
            int x;
            cin >> x;
            f1(h, x);
        } else if (t == 2) {
            int x;
            cin >> x;
            f2(h, x);
        } else if (t == 3) {
            f3(h);
        }
    }
    return 0;
}
