#include <iostream>

int main(){
    float c, f=0, k=0;
    scanf("%f", &c);
    f = (c * 1.8) + 32;
    k = c + 273.15;
    printf("%0.2f F\n", f);
    printf("%0.2f K", k);


    return 0;
}
