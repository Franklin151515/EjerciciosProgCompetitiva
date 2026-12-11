#include <bits/stdc++.h>
using namespace std;

int MCD(int a,int b){
    if(b==0)return a;
    return MCD(b,a%b);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int a,b;
    cin>>a>>b;
    cout<<MCD(a,b);
    return 0;
}
