#include<iostream>
using namespace std;
int main(){
    
    int a;
    cin >> a;
    
    if(a == 0){
        cout << "No se pase";
        return 0;
    }
    
    if(a % 2 == 0){
        cout << "PAR"<<endl;
    }else{
        cout << "IMPAR"<<endl;
    }
    
}