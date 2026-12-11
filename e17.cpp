#include <iostream>

int main(){
    int a;
    float b,c;
    printf("CALCULADORA\n");
    reg:
    scanf("%f %f", &b, &c);
    printf(" 1. suma\n 2. resta\n 3. multiplicacion\n 4. division\n 5. salir\n");
    scanf("%d", &a);
    switch(a){
    case 1:
        printf("%0.0f + %0.0f = %0.0f\n", b, c, b+c);
        goto reg;
    case 2:
        printf("%0.0f - %0.0f = %0.0f\n", b, c, b-c);
        goto reg;
    case 3:
        printf("%0.0f * %0.0f = %0.0f\n", b, c, b*c);
        goto reg;
    case 4:
        if(c!=0){
            printf("%0.0f / %0.0f = %0.2f\n", b, c, b/c);
        } else {
            printf("error de division\n");
        }
        goto reg;
    case 5:
        break;
    }

    return 0;
}
