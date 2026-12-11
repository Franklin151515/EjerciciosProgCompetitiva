#include <bits/stdc++.h>
using namespace std;

bool esprimo(long long n){
    if(n<=1)return false;
    else if(n==2||n==3)return true;
    else if(n%2==0||n%3==0)return false;
    else{
        for(long long i=5;i*i<=n;i+=6){
            if(n%(i+2)==0||n%(i)==0)return false;
        }
        return true;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        long long a;
        cin>>a;
        if(esprimo(a))cout<<"YES\n";
        else cout<<"NO\n";
    }


    return 0;
}