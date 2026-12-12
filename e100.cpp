#include <bits/stdc++.h>
using namespace std;
struct est{
    int cod;
    string nom;
    double nota;
};
int main(){
    int n;
    cin>>n;
    est* v=new est[n];
    for(int i=0;i<n;i++){
        cin>>(v+i)->cod>>(v+i)->nom>>(v+i)->nota;
    }
    for(int i=0;i<n;i++){
        cout<<(v+i)->cod<<" "<<(v+i)->nom<<" "<<(v+i)->nota<<"\n";
    }
    delete[] v;
    return 0;
}
