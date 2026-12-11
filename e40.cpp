#include <bits/stdc++.h>
using namespace std;

long long pot(long long n,int s){
    long long r=1;
    while(s--){
        r=r*n;
    }
    return r;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long n;
    cin>>n;
    long long m=n;
    int c=0;
    while(m>0){
        m=m/10;
        c++;
    }
    m=n;
    long long s=0;
    while(m>0){
        long long numb=m%10;
        numb=pot(numb,c);
        s+=numb;
        m=m/10;
    }
    if(s==n)cout<<"es amstrong";
    else cout<<"no es amstrong";

    return 0;
}
