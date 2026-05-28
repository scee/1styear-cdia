// Online C compiler to run C program online
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

float soma(float a, float b){
    float r;
    r=a+b;
    return r;
}

float subt(float a, float b){
    float r;
    r=a-b;
    return r;
}

float mult(float a, float b){
    float r;
    r=a*b;
    return r;
}

float divi(float a, float b){
    float r;
    r=a/b;
    return r;
}

int c(){
    float v1, v2;
    int e;
    
    printf("\n=========================================================\n");
    printf("\n                      Calculadora\n");
    printf("\n=========================================================\n");
    printf("1-Somar\n2-Subtrair\n3-Multiplicar\n4-Dividir\nEscolha: ");
    scanf("%d", &e);
    
    printf("1º Valor:  ");
    scanf("%f", &v1);
    printf("2º Valor: ");
    scanf("%f", &v2);
    
    if(e==1){
        printf(" %.2f + %.2f = %.2f ", v1, v2,soma(v1, v2) );
    }else if(e==2){
        printf(" %.2f - %.2f = %.2f ", v1, v2,subt(v1, v2) );
    }else if(e==3){
        printf(" %.2f x %.2f = %.2f ", v1, v2,mult(v1, v2) );
    }else if(e==4){
        printf(" %.2f / %.2f = %.2f ", v1, v2,divi(v1, v2) );
    } else {
        printf("Escolha Inválida!");
    }
    //printf("\n=========================================================\n");
    printf("\n");
    return 1;
}

int main() {
    // Write C code here
    printf("Hello World!!\n");

    int i=0;
    while (i<5){
    
        c();
        i++;
        
    }
    
    

    
    return 0;
}