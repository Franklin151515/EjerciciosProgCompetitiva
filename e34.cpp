#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<bool> esprimo(1000000000,true);
    esprimo[0]=false;
    esprimo[1]=false;
    for(int i=2;i*i<1000000000;i++){
        if(esprimo[i]){
            for(int j=i*2;j*j<1000000000;j+=i){
                esprimo[j]=false;
            }
        }
    }

    int n;
    cin>>n;
    for(int i=1;n&&i<1000000000;i++){
        if(esprimo[i]&&esprimo[i+2]){
            n--;
            cout<<i<<" "<<i+2<<"\n";
        }
    }
    return 0;
}
