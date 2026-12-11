#include <iostream>

using namespace std;

#define print(x) cout << x << endl;

int main() {
    
    int numero = 0; 
    cin >> numero;
    int divi = 0;
    
    for(int i = 1; i < numero; i++){
        if(numero % i == 0){
            divi += i;
            if(divi == numero){
                cout << "perfect";
                return 0;
            }
        }
    }
    
    if(divi != numero){
        cout << "no perfect"<<endl;
    }
}
