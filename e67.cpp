#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,s=0;
    cin>>n;
    vector<vector<int>> a(n,vector<int>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
            if(i+j==n-1)s+=a[i][j];
        }
    }
    cout<<s;
    return 0;
}
s