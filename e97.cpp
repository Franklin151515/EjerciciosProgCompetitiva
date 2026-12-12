#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n;
    int* a=new int[n];
    for(int i=0;i<n;i++)cin>>a[i];
    cin>>m;
    int* b=new int[m];
    int lim=min(n,m);
    for(int i=0;i<lim;i++)b[i]=a[i];
    for(int i=lim;i<m;i++)cin>>b[i];
    delete[] a;
    a=b;
    for(int i=0;i<m;i++)cout<<a[i]<<(i+1==m?"":" ");
    delete[] a;
    return 0;
}
