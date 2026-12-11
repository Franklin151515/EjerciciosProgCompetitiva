#include <bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    for(int i=0,j=s.size()-1;i<=j;i++,j--){
        if(s[i]!=s[j]){
            cout<<"numero no capicua";
            return 0;
        }
    }
    cout<<"el numero si es capicua";
    return 0;
}
