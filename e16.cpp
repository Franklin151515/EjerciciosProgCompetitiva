#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    if(n<0||n>20){
        cout<<"nota no valida";
    }else if(n<11){
        cout<<"jalado(desaprobado)";
    }else if(n<=14){
        cout<<"regular";
    }else if(n<=17){
        cout<<"bueno";
    }else{
        cout<<"excelente";
    }
}
