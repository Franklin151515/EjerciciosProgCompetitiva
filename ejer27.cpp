#include <iostream>

using namespace std;
//2340
int main() {
    int n;
    cin >>n;
    
    int nuevo = 0;
    while(n > 0){
        nuevo = nuevo * 10 + (n%10);
        n = n / 10;
    }
    
    cout << nuevo;
}
