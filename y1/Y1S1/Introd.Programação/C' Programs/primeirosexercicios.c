// Online C compiler to run C program online
#include <stdio.h>
#include <math.h>

int ConversorTemperaturas(){
    float tc, tk, tf;
    tk= tc +273;
    tf= (tc * 1.8) + 32;
    printf("Temperatura em ºC: ");
    scanf("%f", &tc);
    
    printf("\n %.0fºC corresponde a %.1fºK", tc, tk);
    printf("\n %.0fºC corresponde a %.1fºF", tc, tf);
    printf("\n");
    return 0;   
}

int ConversorMoedas(){
    
    float VEUR, vUSD, vCAD, vYEN, vRUB, vAOA;
    vUSD= vEUR * 1.114;
    vCAD= vEUR * 1.503;
    vYEN= vEUR * 160.1;
    vRUB= vEUR * 103.6;
    vAOA= vEUR * 1.045;
    
    printf("Valor em Euros: ");
    scanf("%f", &VEUR// Online C compiler to run C program online
#include <stdio.h>

int ConversorTemperaturas(){
    float tc, tk, tf;
    tk= tc +273;
    tf= (tc * 1.8) + 32;
    printf("Temperatura em ºC: ");
    scanf("%f", &tc);
    
    printf("\n %.0fºC corresponde a %.1fºK", tc, tk);
    printf("\n %.0fºC corresponde a %.1fºF", tc, tf);
    printf("\n");
    return 0;   
}

int ConversorMoedas(){
    
    float VEUR, vUSD, vCAD, vYEN, vRUB, vAOA;
    
    
    printf("Valor em Euros: ");
    scanf("%f", &VEUR );
    
    vUSD= VEUR * 1.114;
    vCAD= VEUR * 1.503;
    vYEN= VEUR * 160.1;
    vRUB= VEUR * 103.6;
    vAOA= VEUR * 1045;
    printf("%f", vUSD);
    
    
    printf("\n %.2f€ Corresponde a :: \n %.2f USD \n %.2f CAD \n %.2f YEN \n %.2f RUB\n %.2f AOA ", VEUR, vUSD, vCAD, vYEN, vRUB, vAOA);
    printf("\n");
    return 0;
    
}

int HexaYOctal(){
    int valor;

    printf("Valor inteiro: ");
    scanf("%d", &valor);
  
    printf("\nOCTAL: %o ", valor);
    printf("\n HEXA: %X ", valor);
    
    
    return 0;
}

int Chars(){    
    fflush(stdin);
    char txt;
    fflush(stdin);
    printf("CARACTER: ");
    scanf(" %c", &txt);
    printf("%d", txt);
    
    return 0;
}

int mix(){
    
     int valor;

    printf("Valor inteiro: ");
    scanf("%d", &valor);
  
    printf("\nOCTAL: %o ", valor);
    printf("\n HEXA: %x ", valor);
    /////////////////////////////////
    char txt;
    printf("CARACTER: ");
    scanf("%c", &txt);
    printf("%c tem valor: %d", txt, txt);
    
    return 0;
    
}

int main() {
    // Write C code here
    int e;
    printf("1-Conversor de Temperaturas\n2-Conversor de Moedas\n3-OCTAL y HEXADECIMAL\n4-Caracteres\nR:");
    scanf("%d", &e);
    
    if(e==1){
    ConversorTemperaturas();    
    }else if(e==2){
    ConversorMoedas();    
    }else if(e==3){
        HexaYOctal();
    
    }else if(e==4){
        fflush(stdin);
        Chars();
    }else if(e==5){
        
        
    
    }
    
    
    else{
        printf("Opção Inválida\n");
        
        
        
    }
    
    
    
    
    return 0;
});
    
    
    printf("%f", vUSD);
    
    
    printf("\n %.2f€ Corresponde a :: \n %.2f USD \n %.2f CAD \n %.2f YEN \n %.2f RUB\n %.2f AOA ", vEUR, vUSD, vCAD, vYEN, vRUB, vAOA);
    printf("\n");
    return 0;
    
}

int main() {
    // Write C code here
    int e;
    printf("1-Conversor de Temperaturas\n2-Conversor de Moedas\nR:");
    scanf("%d", &e);
    
    if(e==1){
    ConversorTemperaturas();    
    }else if(e==2){
    ConversorMoedas();    
    }else{
        printf("Opção Inválida");
    }
    
    
    
    
    return 0;
}
