#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,x;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++)cin>>a[i];
    cin>>x;
    bool ok=false;
    for(int i=0;i<n;i++){
        if(a[i]==x){
            if(ok)cout<<" ";
            cout<<i;
            ok=true;
        }
    }
    if(!ok)cout<<-1;
    return 0;
}
