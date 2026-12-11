#include <iostream>

using namespace std;
//2340
int main() {
//2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97
    int n; cin >> n;
    int cont = 0;
    for(int i = 1; i <= n; i++){
        if(i<2){
            continue;
        }else{
            int c2 = 0;
            for(int j = 1; j <= i; j++){
                if(i % j == 0){
                    c2++;
                }
            }
            
            if(c2 <= 2){
                cont++;
            }
        }
    }
    
    cout << cont;
}
