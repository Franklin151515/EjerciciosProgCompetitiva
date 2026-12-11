#include <iostream>

int main(){
    int a;
    scanf("%d", &a);
    if(a > 0){
        printf("es positivo");
    } else if(a < 0){
        printf("es negativo");
    } else {
        printf("es cero");
    }

    return 0;
}
