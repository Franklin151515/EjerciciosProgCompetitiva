#include <iostream>

using namespace std;
//2340
int main() {
    
    
    int n = 10;
    
    
    int usuario = 0;
    
    while(usuario != n){
    
        cin >> usuario;
        
        if(n - usuario > 0){
            cout << "mas";
        }else{
            cout << "menos";
        }
        
        if(usuario == n){
            cout << "ese era el numero " << usuario;
        }
    }
}
