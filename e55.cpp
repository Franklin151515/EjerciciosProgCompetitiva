#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int nu;
    cin>>nu;
    int p=0,n=0,c=0;
    int a;
    while(nu--){
        cin>>a;
        if(a>0)p++;
        else if(a<0)n++;
        else c++;
    }
    cout<<p<<" "<<c<<" "<<n;
}
