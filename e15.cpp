#include <iostream>

using namespace std;

int main() {
    int anio;
    cin >> anio;

    if ((anio % 4 == 0 && anio % 100 != 0) || (anio % 400 == 0)) {
        cout << "SI\n";
    } else {
        cout << "NO\n";
    }

    return 0;
}
