#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++)cin>>a[i];
    int* p=a.data();
    for(int i=0;i<n;i++){
        cout<<*(p+i)<<(i+1==n?"":" ");
    }
    return 0;
}
