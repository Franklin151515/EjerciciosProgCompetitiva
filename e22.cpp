#include <bits/stdc++.h>
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
    if(a>b)swap(a,b);
    if(a%2)a++;
    if(b%2)b--;
    for(int i=a/2;i<=b/2;i++){
        cout<<i*2<<" ";
    }
    return 0;
}
