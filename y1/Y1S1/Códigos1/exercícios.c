#include <stdio.h>  

///////////////////////////////////////
///primeira pilha/////////////////////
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

    char txt;  
    printf("CARACTER: ");
    scanf("%c", &txt);  
    printf("%c tem valor: %d", txt, txt);  
    return 0;  

}  
int Trocos(){ 

    int dinheiro, v; 

    int i, n500, n200, n100, n50, n20, n10, n5, n2, n1; 
    n500, n200, n100, n50, n20, n10, n5, n2, n1 = 0; 
    //500; 200; 100; 50; 20; 10; 5; 2; 1; 
    printf("Valor Total: "); 
    scanf("%d", &dinheiro); 
    while (dinheiro>0){ 

         

        if ((dinheiro%500)==0){ 

            n500=+1; 

            dinheiro=dinheiro/500; 

        }else if((dinheiro%200)==0){ 

            n200=+1; 

            dinheiro=dinheiro/200; 

        }else if((dinheiro%100)==0){ 

            n100=+1; 

            dinheiro=dinheiro/100; 

        }else if((dinheiro%50)==0){ 

            n500=+1; 

            dinheiro=dinheiro/50; 

        }else if((dinheiro%20)==0){ 

            n20=+1; 

            dinheiro=dinheiro/20; 

        }else if((dinheiro%10)==0){ 

            n10=+1; 

            dinheiro=dinheiro/10; 

        }else if((dinheiro%5)==00){ 

            n2=+1; 
            dinheiro=dinheiro/5; 

        }else if((dinheiro%1)==0){ 

            n1=+1; 
            dinheiro=dinheiro/1; 
        } 

    }  
    printf("Notas de 500: %d\nNotas de 200: %d\nNotas de 100: %d\nNotas de 50: %d\nNotas de 20: %d\nNotas de 10: %d\nNotas de 5: %d\nMoedas de 2: %d\nMoedas de 1: %d", n500, n200, n100, n50, n20, n10, n5, n2, n1); 

    return 0; 
} 
int TrocosStor(){ 

    int valor; 

    int i, n500, n200, n100, n50, n20, n10, n5, n2, n1; 

    n500, n200, n100, n50, n20, n10, n5, n2, n1 = 0; 

    printf("Valor: "); 
    scanf("%d", &valor);
    n500 = valor / 500; 
    valor = valor % 500; 
    n200 = valor / 200; 
    valor = valor % 500; 
    n100 = valor / 100; 
    valor = valor % 500; 
    n50 = valor / 50; 
    valor = valor % 500; 
    n10 = valor / 10; 
    valor = valor % 500; 
    n50 = valor / 50; 
    valor = valor % 500; 
    n20 = valor / 20; 
    valor = valor % 50; 

} 
int HorasStor(){ 

     

     int hp, mp, sp=0, hv, mv, sv=0; 

     

    int totalP, totalV, total; 

     

    int resto; 

     

    int hc, mc, sc; 

     

    printf("Hora de partida: "); 

    scanf("%d", &hp); 

    printf("Minuto: "); 

    scanf("%d", &mp); 

    printf("Segundo: "); 

    scanf("%d", &sp); 

    printf("\nHora de Viagem: "); 

    scanf("%d", &hv); 

    printf("    Minuto : "); 

    scanf("%d", &mv); 

    printf("    Segundo: "); 

    scanf("%d", &sv); 

     

    totalP== (hp*3600)+(mp*60)+(sp); 

    totalV== (hv*3600)+(mv*60)+(sv); 

     

       

    hc=total / 3600; 

    total= total % 3600; 

     

    mc = total / 60; 

    sc= total % 60; 

      

     printf("Chegada: %02d:%02d:%02d ", hc, mc, sc); 

} 
int Horas2(){ 

     int hp, mp, sp=0, hv, mv, sv=0; 

     

    int totalP, totalV, total, dia; 

     

    int restosp, restomp, restohp, restosv, restomv, restohv; 

     

    int hc, mc, sc; 

     

    printf("Hora de partida: "); 

    scanf("%d", &hp); 

    printf("Minuto: "); 

    scanf("%d", &mp); 

    printf("Segundo: "); 

    scanf("%d", &sp); 

    printf("\nHora de Viagem: "); 

    scanf("%d", &hv); 

    printf("    Minuto : "); 

    scanf("%d", &mv); 

    printf("    Segundo: "); 

    scanf("%d", &sv); 

     

    if(sp>59){ 

      mp=mp+(sp-59) ; 

      sp=sp-59; 

    } 

    if(mp>59){ 

        hp= hp+(sp-59); 

        mp=mp-59; 

    } 

    if(hp>23){ 

    hp= (hp-23); 

    dia=+1; 

    } 

    //////////////// 

    if(sv>59){ 

      mp=mp+(sp-59) ; 

      sp=sp-59; 

    } 

    if(mv>59){ 

        hp= hp+(sp-59); 

        mp=mp-59; 

    } 

    if(hv>23){ 

    hp= (hp-23); 

    dia=+1; 

    } 

    return 0; 

} 
int tresdigitos(){ 

    int n, n1, n2, n3, s, numero; 

    printf("Número Inteiro:"); 

    scanf("%d", &n); 

    numero=n; 

   n1= n %10; 

   n= n/10; 


  n2= n %10; 

   n= n/10; 

   n3= n %10; 

   n= n/10; 

    s=n1+n2+n3; 

    printf("%d :  \n%d + %d + %d = %d", numero, n1, n2, n3, s); 

} 
int doze1(){
    int n, n1, n2,n3;
    
    printf("Número Inteiro:"); 
    scanf("%d", &n); 

   n1= n %10; 
   n= n/10; 
   
   n2= n %10; 
   n= n/10; 
   
   n3= n %10; 
   n= n/10; 
   
   printf("%d %d %d", n1, n2, n3);
   return 0;
    
}
int doze2(){
    int n, n1, n2,n3, inv, resto, aux;
    //inv=0;
    
    printf("Número Inteiro:"); 
    scanf("%d", &n); 
    aux=n;
    
    resto= n %10; 
    n= n/10; 
    inv=inv*10+resto; 
   
    resto= n %10; 
    n= n/10; 
    inv=inv*10+resto; 
   
    resto= n %10; 
    n= n/10; 
    inv=inv*10+resto; 
   
   //printf("%d %d %d", n1, n2, n3);
    printf("%d", inv);
    return 0;
    
}
int PrimeiraPilha() {  
    int e;  
     printf("////////////////////////////////////////////\n");
    printf("\n");
    printf("1-Conversor de Temperaturas\n");
    printf("2-Conversor de Moedas\n");
    printf("3-OCTAL y HEXADECIMAL\n");
    printf("4-Caracteres\n");
    printf("5-Trocos\n");
    printf("6-Horas\n");
    printf("7-Soma\n");
    printf("8-Doze\n");
    printf("9- \n");
    
    printf("R:");
    printf("\n");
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

         Trocos(); 

    }else if(e==6){ 

        HorasStor(); 

         

    }else if (e==7){ 

        tresdigitos(); 

    
    }else if(e==8){
        int e2;
        printf("Existem 2 Doze's\nIniciar Doze 1 ou Doze 2? R: ");
        scanf("%d", &e2);
        
        if(e2==1){
            doze1();
        }else{
            doze2();
        }
    }else if (e==9){
        
    }

    else{  
        printf("Opção Inválida\n");  
    }  
    
     printf("////////////////////////////////////////////\n");
    printf("\n");
    return 0;  

}  
//////////////////////////////////
///segunda pilha//////////////////
///////////////////////////////////
int treze(){
    int n1, n2;
    
    printf("N1: ");
    scanf("%d", &n1);
    
    printf("N2: ");
    scanf("%d", &n2);
    
    if(n1>n2){
        printf("%d,%d", n1, n2);
    }else{
        printf("%d,%d", n2, n1);
    }
    
    printf("\n");
    
    
    /////////////////////////////
    
    
}
int catorze(){
    int n1, n2, maior;
    
    printf("N1: ");
    scanf("%d", &n1);
    
    printf("N2: ");
    scanf("%d", &n2);
    
    if(n1>n2){
        maior= n1;
    }else{
        maior= n2;
    }
    
    printf("Entre %d e %d, o maior número é %d", n1, n2, maior);
    
    printf("\n");
    
    
    /////////////////////////////
    
    
}
int d16(){
    float nota;
    printf("Nota do Aluno: ");
    scanf("%f", &nota);
    if (nota >=0 && nota <45){
        printf("Não satisfaz");
    }else if(nota >=45 && nota <=55){
        printf("satisfaz pouco");
    }else if(nota >=55 && nota <=75){
        printf("satisfaz");
    }else if(nota >=75 && nota <=55){
        printf("BOM");
    }else if(nota >=85 && nota <=100){
        printf("Muito Bom");
    }
    
}
int d17(){
    float cc, apagar;
    int ano;
    
    printf("Cilindrada: ");
    scanf("%f", &cc);
    printf("Ano: ");
    scanf("%d", &ano);
    
    if(cc < 1000 && ano >1995){
        apagar=16.5;
    }else if(cc <1000 && ano >=1990 && ano <=1995){
        apagar=10.40;
    }else if (cc < 1000 && ano >=1981 && ano >1989){
        apagar=7.30;
    }
    
    
    else if(cc > 1000 &&cc<=1300 && ano >1995){
        apagar=33.10;
    }else if(cc > 1000 &&cc<=1300 && ano >=1990 && ano <=1995){
        apagar=18.60;
    }else if (cc > 1000 &&cc<=1300 && ano >=1981 && ano >1989){
        apagar=10.40;
    }
    
    else if(cc > 1300 && ano >1995){
        apagar=51.70;
    }else if(cc > 1300 && ano >=1990 && ano <=1995){
        apagar=28.90;
    }else if (cc > 1300 && ano >=1981 && ano >1989){
        apagar=14.50;
    }
    
    printf("CC: %.2f cm3\n", cc);
    printf("Ano: %.2d \n", ano);
    printf("Preço a pagar: %.2f€\n", apagar);
}


int SegundaPilha(){
     int e;  
      printf("////////////////////////////////////////////\n");
    printf("\n");
    printf("1- 13\n");
    printf("2- 14\n");
    printf("3- 16\n");
    printf("4-17\n");
   //printf("5-\n");
    //printf("6-\n");
   //printf("7-\n");
    //printf("8-\n");
    //printf("9-\n");
    
    printf("R:");
    
 scanf("%d", &e);  

    if(e==1){  
     treze();
    }else if(e==2){  
      catorze();
    }else if(e==3){  
    d16();
    }else if(e==4){  
    d17();
    }else if(e==5){  

    }else if(e==6){ 

    }else if (e==7){ 

    }else if(e==8){
        int e2;
        printf("Existem  R: ");
        scanf("%d", &e2);
        
        if(e2==1){
           
        }else{
            
        }
    }else if (e==9){
        
    }

    else{  
        printf("Opção Inválida\n");  
    }  
     printf("////////////////////////////////////////////\n");
    printf("\n");
    return 0;  
}



int main(){
    printf("////////////////////////////////////////////\n");
    
     int e;  
    printf("Escolha uma Pilha\n");    
    printf("1-Pilha1\n");
    printf("2-Pilha2\n");
    
    //printf("3-\n");
    //printf("4-\n");
    //printf("5-\n");
    //printf("6-\n");
    //printf("7-\n");
    //printf("8-\n");
    //printf("9-\n");
    
    printf("R:");
    
    scanf("%d", &e);  

    if(e==1){  
     PrimeiraPilha();
    }else if(e==2){  
      SegundaPilha();
    }else if(e==3){  

    }else if(e==4){  

    }else if(e==5){  

    }else if(e==6){ 

    }else if (e==7){ 

    }else if(e==8){
        int e2;
        printf("Existem  R: ");
        scanf("%d", &e2);
        
        if(e2==1){
           
        }else{
            
        }
    }else if (e==9){
        
    }

    else{  
        printf("Opção Inválida\n");  
    }  

    printf("////////////////////////////////////////////\n");
    
    return 0;  
}
    