#include <iostream>

int main(){
    int a, b;
    scanf("%d %d", &a,&b);
    a-=b;
    b+=a;
    a=b-a;
    printf("%d %d", a, b);

    return 0;
}
