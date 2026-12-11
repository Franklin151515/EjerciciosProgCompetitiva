#include <bits/stdc++.h>
using namespace std;
int main(){
    long long f,r=1;
    cin>>f;
    if(f<0)return 0;
    f++;
    while(f-->1){
        r=r*f;
    }
    cout<<r;
    return 0;
}
