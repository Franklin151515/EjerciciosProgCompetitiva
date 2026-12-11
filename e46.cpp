#include <bits/stdc++.h>
using namespace std;

int suma(int n){
    if(n==1)return 1;
    return n+suma(n-1);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin>>n;
    cout<<suma(n);
    return 0;
}
