#include <bits/stdc++.h>
using namespace std;
struct est{
    string ape;
    double nota;
    int cod;
};
int main(){
    int n;
    cin>>n;
    vector<est> v(n);
    for(int i=0;i<n;i++)cin>>v[i].ape>>v[i].nota>>v[i].cod;
    sort(v.begin(),v.end(),[](const est& x,const est& y){
        if(x.ape!=y.ape)return x.ape<y.ape;
        if(x.nota!=y.nota)return x.nota>y.nota;
        return x.cod<y.cod;
    });
    for(int i=0;i<n;i++)cout<<v[i].ape<<" "<<v[i].nota<<" "<<v[i].cod<<"\n";
    return 0;
}
