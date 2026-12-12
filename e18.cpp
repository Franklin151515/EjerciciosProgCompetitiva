#include <iostream>

using namespace std;

int main() {
    double compra, descuento;
    cin >> compra;
    if(compra < 100){
        descuento = 0.05;
    }else if(compra <= 500){
        descuento = 0.10;
    }else{
        descuento = 0.15;
    }
    
    cout << compra *(1 - descuento) << endl;

}
