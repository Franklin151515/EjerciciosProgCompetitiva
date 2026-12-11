#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    if(n<=1)cout<<"no es primo";
    else if(n==2||n==3)cout<<"si es primo";
    else if(n%2==0||n%3==0)cout<<"no3 es primo";
    else{
        for(long long i=5;i*i<=n;i+=6){
            if(n%(i+2)==0||n%(i)==0)cout<<"no es primo";
        }
        cout<<"si es primo";
    }
    return 0;
}
