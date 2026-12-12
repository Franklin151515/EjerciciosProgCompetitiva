#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++)cin>>a[i];
    vector<bool> vis(n,false);
    for(int i=0;i<n;i++){
        if(vis[i])continue;
        int c=0;
        for(int j=i;j<n;j++){
            if(a[j]==a[i]){
                c++;
                vis[j]=true;
            }
        }
        cout<<a[i]<<": "<<c<<"\n";
    }
    return 0;
}
