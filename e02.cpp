#include <iostream>

int main(){
    float a,b;
    scanf("%f %f", &a, &b);
    printf("suma %0.0f\n", a+b);
    printf("resta %0.0f\n", a-b);
    printf("multiplicacion %0.0f\n", a*b);
    if(b!=0){
       printf("division %0.2f", a/b);
    } else {
        printf("error");
    }

    return 0;
}
