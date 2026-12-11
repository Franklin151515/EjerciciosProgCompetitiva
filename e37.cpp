#include <bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long a,b;
    cin>>a>>b;

    long long sa=0,sb=0;
    for(long long i=1;i<=a;i++){
        if(a%i==0){
            sa+=a;
        }
    }
    for(long long i=1;i<=b;i++){
        if(b%i==0){
            sb+=b;
        }
    }
    if(sa==sb)cout<<"son amigos";
    else cout<<"no son amigos";
    return 0;
}
