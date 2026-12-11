#include <iostream>

int main(){
    int a,b,c;
    scanf("%d %d %d", &a, &b, &c);
    if(a >= b && a >= c){
        printf("%d es el mayor", a);
    } else if(c >= a && c >= b){
        printf("%d es el mayor", c);
    } else {
        printf("%d es el mayor", b);
    }

    return 0;
}
