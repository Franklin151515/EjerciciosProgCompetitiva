#include <bits/stdc++.h>
using namespace std;
int main(){
    int a,b,c;
    cin>>a>>b>>c;
    if(a<=0||b<=0||c<=0){
        cout<<"lados negativos, entrada no valida";
        return 0;
    }
    if(a==b&&b==c){
        cout<<"el triangulo es equilatero";
    }else if(a==b||b==c||c==a){
        cout<<"el triangulo es isosceles";
    }else{
        cout<<"el triangulo es escaleno";
    }
    return 0;
}
