#include <bits/stdc++.h>
using namespace std;
int main(){
    int m,n,k;
    cin>>m>>n;
    vector<vector<int>> a(m,vector<int>(n));
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++)cin>>a[i][j];
    }
    cin>>k;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            a[i][j]*=k;
            cout<<a[i][j]<<(j+1==n?"":" ");
        }
        cout<<"\n";
    }
    return 0;
}
