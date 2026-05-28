        #include <stdio.h>  
        #include <math.h>
        #include <string.h>
        #include <locale.h>
        #include <time.h>
        #include <stdlib.h>
        #include <ctype.h>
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
            int m500, m200, m100, m50, m20, m10, m5, m2, m1;  
                n500, n200, n100, n50, n20, n10, n5, n2, n1 = 0;
                
            m500=1, m200=2, m100=2, m50=3, m20=5, m10=5, m5=10, m2=1, m1=1;


            if(n500>m500){
                n500=m500;
                valor= valor - (n500*m500);
            }else if(n200>m200){
                n200=m200;
                valor= valor - (n200*m200);
            }else if(n100>m100){
                n100=m100;
                valor= valor - (n100*m100);
            }else if(n50>m50){
                n50=m50;
                valor= valor - (n50*m50);
            }else if(n20>m20){
                n20=m20;
                valor= valor - (n20*m20);
            }else if(n10>m10){
                n20=m10;
                valor= valor - (n10*m10);
            }else if(n20>m20){
                n5=m5;
                valor= valor - (n5*m5);
            }else if(n20>m20){
                n2=m2;
                valor= valor - (n2*m2);
            }else if(n10>m10){
                n1=m1;
                valor= valor - (n1*m1);
            }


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
            n20 = valor / 20; 
            valor = valor % 50; 
            n10 = valor / 10; 
            valor = valor % 10; 

            
            return 0;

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
        int Inversaodenumeros(){
            int n, n1, n2,n3;
            
            printf("Número Inteiro:"); 
            scanf("%d", &n); 

        n1= n %10; 
        n= n/10; 
        
        n2= n %10; 
        n= n/10; 
        
        n3= n %10; 
        n= n/10; 
            
        printf("%d%d%d", n1, n2, n3);
        return 0;
            
        }
        int InversaocomReturn(){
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
        
            printf("\n");
            printf("%d", inv);
            return inv;
            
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
            printf("8-INVERSÃO DE DÍGITOS\n");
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
                int e;
                printf("Existem 2 Exercícios 8.\n Executar: \n 1-IVERSÃO SIMPLES\n 2-INVERSÃO COM RETORNO");
                if(e==1){
                    Inversaodenumeros();
                }else{
                    InversaocomReturn();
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
        int d18(){
            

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
            
            
            if(inv == aux){
                printf("\nÉ Capicua\n");
            }else{
                printf("\nNão é capicua\n");
            }
            
            return 0;
            
        }
        int d18Return(){
            int n, n1, n2,n3, inv, resto, aux;
            //inv=0;
            inv=InversaocomReturn();
            printf("%d \n", inv);
            printf("%d \n", aux);
            if(inv == aux){
                printf("\nÉ Capicua\n");
            }else{
                printf("\nNão é capicua\n");
            }
            
            return 0;
        }
        int somadospares(){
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
        if(n1%2!=0){
            n1=0;
        }
        if(n2%2!=0){
            n2=0;
        }
        if(n3%2!=0){
            n3=0;
        }
        
        s=n1+n2+n3; 
            printf("Soma dos pares de %d :  \n%d + %d + %d = %d \n", numero, n1, n2, n3, s); 
            return 0;
        }
        int aToA(){
            fflush(stdout);
            fflush(stdin);
            char letra;
            int n;
            printf("Letra: ");
            scanf(" %c", &letra);
            n = letra;
            
            if( (letra>='A') && (letra<='Z')){
                printf("Maiúscula: %c = Minúscula: %c \n ", letra, letra+32);
            }else if( (letra>='a') && (letra<='z') ){
                printf("Minúsucula: %c = Maiúscula: %c \n ", letra, letra-32);
            }
            
            //printf("Letra: %d\n", n);
            
            
            return 0;
        }
        int SegundaPilha(){
            int e;  
            //printf("////////////////////////////////////////////\n");
            printf("\n");
            printf("1- 13\n");
            printf("2- 14\n");
            printf("3- 16\n");
            printf("4-17\n");
            printf("5-18\n");
            printf("6-19\n");
            printf("7-23 DAS LETRAS\n");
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
                d18();
            }else if(e==6){ 
            somadospares();
            }else if (e==7){ 
                aToA();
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
            //printf("////////////////////////////////////////////\n");
            printf("\n");
            return 0;  
        }
        //////////////////////////////////
        ///Terceira pilha//////////////////
        ///////////////////////////////////
        int TabuadaFor(){
            int n, tabuada;
            do{
                printf("Digite um número: ");
                scanf("%d", &n);
            }while(n<1 || n>12);
            
            
            printf("\n");
            for (int i=1; i<13; i++){
                tabuada=n*i;    
                printf("%d x %d = %d \n", n, i, tabuada);
            }
            return 0;
        }
        int TabuadaDoWhile(){
            int i=1, n, tabuada;
            do{
                printf("Digite um número: ");
                scanf("%d", &n);
            }while(n<1 || n>12);
            
            do{
            
            tabuada=n*i;    
            printf("%d x %d = %d \n", n, i, tabuada);
            i++;
            
        }while(i<13);
            
        
            return 0;
        }
        int TabuadaWhile(){
            int i=1, n, tabuada;
            
        do{
                printf("Digite um número: ");
                scanf("%d", &n);
            }while(n<1 || n>12);
            
        while(i<13){
            tabuada=n*i;    
            printf("%d x %d = %d \n", n, i, tabuada);
            i++;
        }
        
            return 0;
        }
        int Fatorial(){
            float fat, n, i, num;
            do{
                printf("Digite um número: ");
                scanf("%f", &n);
            }while(n<1 && n<999);
            fat=1; i=1; num=n;
            printf("%f!: =",num);
            while(i<=n){
                fat=i*fat;
                //n-1;
                
                i++;
                printf("%15.11f ", fat);
            }
            return 0;
        }
        int Fibonacci(){
            int n, f, i, fibonacci, pst;
            f=0, i=0, pst=1;
            do{
                printf("Digite um número: ");
                scanf("%d", &n);
            }while(n<1 && n<999);
            
            if(n==1){
                f=1;
                printf("F: %d", f);
            }
            for(i=2;i<=n; i++){
                fibonacci= f + pst;
                f = pst;
                pst = fibonacci;
            }
            
            
            printf("F: %d", fibonacci);
            
            return 0;
        }
        int Perfeitos(){
            int n, s;
            s=0;
            
            do{
                printf("Digite um número: ");
                scanf("%d", &n);
            }while(n<1 || n>999);
            
            for(int i=1; i<=n/2; i++){
                if(n%i==0){
                    s=s+i;
                    printf("%d  + ",s);
                }
            }
            if(s==n){
                printf("A soma (%d) é igual ao número digitado (%d) \n", s, n);
                printf("%d é perfeito \n", n);
            }else{
                printf("\n %d  d Não é perfeito \n", n);
            }
            
            return 0;
        }
        int Primos(){
            int n, s;
            s=0;
            
            do{
                printf("Digite um número: ");
                scanf("%d", &n);
            }while(n<1 || n>999);
            
            for(int i=1; i<n*2; i++){
                if(n%i==0){
                    s=s+1;
                    printf("%d, ",s);
                    
                }
            }
            if(s==2){
                //printf("A soma (%d) é igual ao número digitado (%d) \n", s, n);
                printf("\n%d é É primo \n", n);
            }else{
                printf("\n %d   Não é primo (N DE DIVISORES: %d) \n", n, s);
            }
            
            return 0;
        }
        int DaysTillToday(){
        int dia, mes, ano, somabissexto, totaldias, dias, anos;
        printf("Dia:");
        scanf("%d", &dia);
        printf("Mês:");
        scanf("%d", &mes);
        printf("Ano:");
        scanf("%d", &ano);
            for(int i; i<ano; i++){
                if( ano % 4 ==0 && ano%100!=0 && ano%400==0){
                    totaldias=366;
                    switch(mes){
                        case 1:
                        case 3:
                        case 5:
                        case 7:
                        case 8:
                        case 10:
                        //case 11:
                        case  12:
                        dias=31; break;
                        
                        /////////////////
                        case 4:
                        case 6:
                        case 9:
                        case 11:
                        dias=30; break;
                        
                        case 2:
                        dias: 28; break;
                    }
                    
                    anos+=1;
                }else{
                    anos+=1;
                }
            }



        }
        int MDC(){
            
            int m, n;
            int p, r;
            do{
                printf("Digite um número M: ");
                scanf("%d", &n);
            }while(n<0);
            
            do{
                printf("Digite um número N: ");
                scanf("%d", &m);
            }while(m<0);
            
            
            if (m<n){
                p=m; 
                m=n;
                n=p;
                
                
            }else{
                printf("");
            }
            
            r=1;
            //for (int i; i==n && n!=0; i++){
            while(r!=0){
                r=m%n;
                m=n;
                n=r;
            }
            
            printf("Máximo divisor comum entre os números: %d ", m, n, r);
            
            return 0;
        }
        int CamponesRusso(){
            int m, n;
            int s, r;
            do{
                printf("Digite um número M: ");
                scanf("%d", &n);
            }while(n<0);
            
            do{
                printf("Digite um número N: ");
                scanf("%d", &m);
            }while(m<0);
            
            if(m==0 || n==0){
                r=0;
            }
            
            if( (m<0 && n>0) || (m>0 && n<0) ){
                s=-1;
            }else{
                s=1;
            }
            
            if(m<0){
                m=m*(-1);
            }
            
            if(n<0){
                n=n*(-1);
            }
            r=0;
            
            do{
                
                if(m%2!=0){
                    r=r+n;
                }
                
                m=m/2;
                
                if(m==0){
                    if(s==-1){
                        r=r*(-1);

                    }
                    break;
                }
                n=n+n;
            }while(m!=0);
            
            printf("R: %d\nM: %d\nN: %d\nS: %d", r, m, n, s);
            
            return 0;
        }
        int TerceiraPilha(){
            int e;  
            //printf("////////////////////////////////////////////\n");
            printf("   \n");
            printf("1- Tabuadas\n");
            printf("2- Fatorial\n");
            printf("3- Fibonacci\n");
            printf("4- Números Perfeitos\n");
            printf("5- Números Primos\n");
            printf("6- Days Till Today\n");
            printf("7- MDC\n");
            printf("8- Camponês Russo\n");
            //printf("9-\n");
            
            printf("R:");
            
        scanf("%d", &e);  

            if(e==1){  
            int e;
            printf("Existem 2 Tabuadas. Abrir: \n1-Tabuada(For)\n 2-Tabuada(While) \n3-Tabuada (Do While). \nQual deseja abrir? \nR: ");
            scanf("%d", &e);
            if(e==1){
                TabuadaFor();
            }else if(e==2){
                TabuadaWhile();
            }else if(e==3){
                TabuadaDoWhile();
            }
            }else if(e==2){  
                Fatorial();
            }else if(e==3){  
                Fibonacci();
            }else if(e==4){  
                Perfeitos();
            }else if(e==5){  
            Primos();
            }else if(e==6){ 
                DaysTillToday();
            }else if (e==7){ 
                MDC();
            }else if(e==8){
                CamponesRusso();
            }else if (e==9){
                
            }

            else{  
                printf("Opção Inválida\n");  
            }  
            //printf("////////////////////////////////////////////\n");
            printf("\n");
            return 0;  
        }
        ///////////////////////////
        /////Quarta Pilha//////////
        ///////////////////////////
        int mediadaturma(){
            
            return 0;
        }
        int howmanytimes(){
            
            char frase[100];
            char letra;
            int i=0, cont=0;
            fflush(stdin);
            
            printf("Digite uma Frase: ");
            scanf(" %s", frase);
            //fgets(frase,100,stdin);
            
            fflush(stdin);
            
            printf("Que letra quer contabilizar na frase? \nR: ");
            scanf(" %c", &letra);
            
            
            //fflush(stdout);

            //strlen(frase);
            //printf("%d \n", strlen(frase));
            //strcmp(frase, letra);
            
            for(int i=0; i<strlen(frase); i++){
                
                //printf("%c \n",frase[i]);
                
                if( letra==frase[i] ) {
                cont=cont+1;
                }
                
            }

            printf("\nNº de vezes que a letra *%c* aparece na frase *%s*: %d", letra, frase, cont);

            return 0;
        }
        int Palindromos(){
            fflush(stdin);
            char frase[100];
            char fraseinvertida[100];
            
            
            
            printf("Digite uma Frase: ");
            scanf("%s", frase);
            //fflush(stdin);
            int tamanho= strlen(frase);
            
            for (int i=0; i<tamanho; i++){
                
                fraseinvertida[i]=frase[tamanho-1-i];
                
            }
            
            fraseinvertida[strlen(frase)] = '\0';
            
            if( strcmp(frase, fraseinvertida)==0){
            printf("\nPalíndromo!");
            }else{
                printf("\nNão Palíndromo\n ");
            }
            
            printf("%d\n", tamanho);
            
            for(int i=0; i<tamanho; i++){
                
                printf("%c ",fraseinvertida[i]);
            
            }
            printf("\n");
            for(int i=0; i<tamanho; i++){
                
                printf("%c ",frase[i]);
            
            }
            printf("\n");
            
            return 0;
        }

        int caesarscypher(){

            char frase[100], cypher[100], original[100];
            int key;
            fflush(stdin);

            printf("Frase: ");
            gets(frase);


            fflush(stdin);
            strcpy(original, frase);


            fflush(stdin);


            printf("Key: ");
            scanf("%d", &key);


            for(int i=0; i<strlen(frase); i++){
                //cypher[i]=frase[i]+1;

                if (frase[i]>='a' && frase[i]>='z'){
                

                    cypher[i]=frase[i]+key;


                if(frase[i]=='z'){

                    
                    cypher[i]= cypher[i]-26;
                    
                }
                
                if(frase[i]==' '){

                    cypher[i]=' ';

                }

                
                }else if(frase[i]>='A' && frase[i]>='Z') {
                    
                }

                

                
            }




            printf("Cypher: ");
            for(int i=0; i<strlen(frase); i++){
                printf("%c", cypher[i]);

            }
            printf("\n");
            printf("Original: ");
            for(int i=0; i<strlen(frase); i++){
                printf("%c", frase[i]);

            }
            printf("\n");

            return 0;
        }

        int contanums(){
            
            int nums[10], numeros[10]={0,1,2,3,4,5,6,7,8,9};
            int q, i, tamanho=0, contanums[10];
            

            do{
                
                printf("Digite um número");
                scanf("%d", &nums[i]);

                printf("Add número?\n[1-SIM | 0-NAO ]");
                scanf("%d", &q);
                
                i=+1;
                tamanho=tamanho+1;

            }while(q!=0);

            for(int i; i<tamanho; i++){
                if(nums[i]=numeros[i]){
                    contanums[i]+=1;
                }
            }

            for(int i; i<tamanho; i++){
                printf("%d", contanums);
            }

            return 0;
        }

        int OrdenaStrings(){
            
            char frase[100], fraseoriginal[100], aux;
            
            printf("Digite a frase: ");
            scanf("%s", frase);
            
            //gets(frase);
            strcpy(fraseoriginal, frase);
            
            for(int i=0; i<strlen(frase)-1; i++){
                for (int j=i+1; j<strlen(frase); j++){
                    
                    if(frase[i]>frase[j]){
                        aux=frase[i];
                        frase[i]=frase[j];
                        frase[j]=aux;
                    }
                    
                }
                
                
            }
            
            printf("\n");
                printf("Frase original:  ");
                for(int i=0; i <strlen(frase); i++){
                    printf("%c, ", fraseoriginal[i] );
                }
            
                printf("\n");
                printf("Frase ordenada:  ");
                for(int i=0; i <strlen(frase); i++){
                    printf("%c, ", frase[i] );
                }
            
            
        }

        int OrdenaVetores(){
            
            int i, aux,  contador, escolha, num;
            int vetor[100], vetororiginal[100];
            i=0;
            printf("Deseja ordenar de forma crescente ou decrescente?\n1-Crescente\n2-Decrescente\nR:");
            scanf("%d", &escolha);
            
            if(escolha==1){
                
                do{
                    
                    printf("Digite um número: ");
                    scanf("%d", &num);

                    vetor[i]=num;        
                    vetororiginal[i]=num;
                    contador=contador+1;
                    
                    i++;
                }while(num!=0);
                
                for(int i=0; i<contador-1; i++){
                    for (int j=i+1; j<contador; j++){
                        
                        if(vetor[i]>vetor[j]){
                            aux=vetor[i];
                            vetor[i]=vetor[j];
                            vetor[j]=aux;
                        }
                        
                    }
                    
                    
                }
                
                printf("\n");
                printf("Vetor original:  ");
                for(int i=0; i <contador; i++){
                    printf("%d, ", vetororiginal[i] );
                }
            
                printf("\n");
                printf("Vetor ordenado:  ");
                for(int i=0; i <contador; i++){
                    printf("%d, ", vetor[i] );
                }
                
            }else{
                
                do{
                    
                    printf("Digite um número: ");
                    scanf("%d", &num);

                    vetor[i]=num;        
                    vetororiginal[i]=num;
                    contador=contador+1;
                    
                    i++;
                }while(num!=0);
                
                for(int i=0; i<contador-1; i++){
                    for (int j=i+1; j<contador; j++){
                        
                        if(vetor[i]<vetor[j]){
                            aux=vetor[i];
                            vetor[i]=vetor[j];
                            vetor[j]=aux;
                        }
                        
                    }
                    
                }
                
                printf("\n");
                printf("Vetor original:  ");
                for(int i=0; i <contador; i++){
                    printf("%d, ", vetororiginal[i] );
                }
                
                printf("\n");
                printf("Vetor ordenado:  ");
                for(int i=0; i <contador; i++){
                    printf("%d, ", vetor[i] );
                }
            
            }
        }

        int OrdenaAlunos(){
            
            int i, aluno[100], nota[100], r, aux, auxaluno, alunooriginal[100], notaoriginal[100];
            int cont=0;
            
            do{
                printf("Nº do Aluno: ");
                scanf("%d", &aluno[i]);
                alunooriginal[i]=aluno[i];
                printf("Nota ?");
                scanf("%d", &nota[i]);
                notaoriginal[i]=nota[i];
                
                cont++;
                
                i++;
                printf("Introduzir +1? [1-Sim | 0- Não]");
                scanf("%d", &r);
                printf("\n");
            }while(r!=0);
            
            for(int i=0; i<cont-1; i++){
                    for (int j=i+1; j<cont; j++){
                        
                        if(nota[i]<nota[j]){
                            aux=nota[i];
                            nota[i]=nota[j];
                            nota[j]=aux;
                            
                            auxaluno=aluno[i];
                            aluno[i]=aluno[j];
                            aluno[j]=auxaluno;
                        }
                        
                    }
            }
            
            printf("Ordenado: \n");
            for(int i=0; i<cont; i++){
                printf("Aluno %d : Nota: %d \n", aluno[i], nota[i]);
            }
            printf("\n");
            
            printf("Original: \n");
            for(int i=0; i<cont; i++){
                printf("Aluno %d : Nota: %d \n", alunooriginal[i], notaoriginal[i]);
            }
            printf("\n");
            
            return 0;
            
        }

        int AprovadosYreprovados(){
            
            float media, aluno[100], nota[100], r, cont;
            int i;
            
            
            do{
                printf("Nº do Aluno: ");
                scanf("%d", &aluno[i]);
                
                printf("Nota ?");
                scanf("%d", &nota[i]);
            
                
                cont++;
                
                i++;
                printf("Introduzir +1? [1-Sim | 0- Não]");
                scanf("%d", &r);
                printf("\n");
            }while(r!=0);
            
            for(int i=0; i<cont; i++){
                
                if(nota[i]);
                
            }
            
            
            
            return 0;
            
        }

        int binarysearch(){
            int opt, tentativas,limSuperior, limInferior, palpite;
            tentativas=0;

            limInferior=0; limSuperior=limSuperior+1;
            do{
            palpite=(limSuperior-limInferior)/2;

            printf("1-É um número maior\n2-É um número menor\n3-Acertou");
            scanf("d", &opt);

            if(opt==1){
                limInferior=palpite;

            }else if(opt==2){
                limSuperior=palpite;
            }

            tentativas=+1;
            
            }while(opt!=3);
            
            printf("Tive de tentar %d vezes até encontrar o valor %d hahaha", tentativas, palpite);
            
            return 0;
        }

        


        int EXERCICIO(){
            

            int  aluno[100], nota[100], r, auxaluno, alunooriginal[100], notaoriginal[100], maior, menor, aux, s, media, AlunoNotaPlus;
            int AlunoNotaMinus, LessThanMedia[100], NotaDoLess[100], Morethanmedia[100], NotaDoMore[100], notinha, aluninho, novovetor[100];
            int cont=0, i=0, escolha;

            int opt, tentativas,limSuperior, limInferior, palpite;
            tentativas=0;

            //limInferior=0; limSuperior=limSuperior+1;
            //i=0;
            r=1;
            do{
                //printf("Nº do Aluno: ");
                //scanf("%f", &aluno[i]);
                do{

                    printf("%dª Nota: ", i);
                    scanf("%d", &notinha);

                    

                }while(notinha<0 || notinha>20);

                nota[i]=notinha;
                aluno[i]=i;

                alunooriginal[i]=aluno[i];
                notaoriginal[i]=nota[i];

                
                
                cont++;
                
                i++;
                printf("Introduzir +? [1-Sim | 0- Não]\nR: ");
                scanf("%f", &r);
                printf("\n");
            } while(r!=0);

            printf("1-ORDENAR\n2-MÉDIA DAS NOTAS\n3-Maior NOTA\n4-Menor Nota\n5-NOTA INFERIOR À MÉDIA\n6-NOTA SUPERIOR À MÉDIA\n7-Notas ORDENADAS(YES, AGAIN)");
            printf("\n8-Notas Com Ratings\n9-Notas com Gráfico\n10-Nono Vetor.\n11-Binary Search");
            printf("\n R: ");
            scanf("%d", &escolha);

            switch (escolha){
            case 1:
                 for(int i=0; i<cont-1; i++){
                        for (int j=i+1; j<cont; j++){
                            
                            if(nota[i]<nota[j]){
                                aux=nota[i];
                                nota[i]=nota[j];
                                nota[j]=aux;
                                
                                auxaluno=aluno[i];
                                aluno[i]=aluno[j];
                                aluno[j]=auxaluno;
                            }
                            
                        }
                }
                
                printf("NOTAS ORDENADAS: \n");
                for(int i=0; i<cont; i++){
                    printf("Aluno %f - Nota: %.1f \n", aluno[i], nota[i]);
                }
                printf("\n");
                break;
            case 2:


                for(int i=0; i<cont; i++){
                    s=nota[i]+s;
                }

                media= s/cont;
                printf("Média de Notas: %.2f", media);


                break;
            case 3:
                
                    maior=0;
                for(int i=0; i<cont; i++){
                
                    if(nota[i]>maior){
                        maior=nota[i];
                        AlunoNotaPlus=aluno[i];
                    }

                }
                printf("MAIOR NOTA: %.2f do Aluno: %d", maior, AlunoNotaPlus);


                break;
            case 4:

                menor=9999;
                for(int i=0; i<cont; i++){
                
                    if(nota[i]<menor){
                        menor=nota[i];
                        AlunoNotaMinus=aluno[i];
                    }

                }
                printf("MENOR NOTA: %.2f do Aluno: %d", menor, AlunoNotaMinus);
                

                break;
            case 5:
                for(int i=0; i<cont; i++){
            
                if(nota[i]<media){
                LessThanMedia[i]=aluno[i];
                NotaDoLess[i]=nota[i];
                }

                }
                printf("Alunos com nota inferior à Média: ");
                for(int i=0; i<cont; i++){
                    printf("Aluno %d : Nota: %.2f \n", LessThanMedia[i], NotaDoLess[i]);
                }

                break;
            case 6:

                for(int i=0; i<cont; i++){
            
                if(nota[i]>media){
                LessThanMedia[i]=aluno[i];
                NotaDoLess[i]=nota[i];
                }

                }
                printf("Alunos com nota Superior à Média: ");
                for(int i=0; i<cont; i++){
                    printf("Aluno %d : Nota: %.2f \n", Morethanmedia[i], NotaDoMore[i]);
                }


                break;
            case 7:

               for(int i=0; i<cont-1; i++){
                        for (int j=i+1; j<cont; j++){
                            
                            if(nota[i]<nota[j]){
                                aux=nota[i];
                                nota[i]=nota[j];
                                nota[j]=aux;
                                
                                auxaluno=aluno[i];
                                aluno[i]=aluno[j];
                                aluno[j]=auxaluno;
                            }
                            
                        }
                }
                
                printf("NOTAS ORDENADAS: \n");
                for(int i=0; i<cont; i++){
                    printf("Aluno %d - Nota: %.2f \n", aluno[i], nota[i]);
                }
                printf("\n");
                break;
            case 8:

                for(int i=0; i<cont; i++){
                    printf("Aluno %d (%.2f) : ", aluno[i], nota[i]);

                    if(nota[i]>=0 || nota[i]<=6){
                        printf("- Muito Fraco\n");
                    }else if(nota[i]>6 || nota[i]<=10){
                        printf("- Muito Fraco\n");
                    }else if(nota[i]>10 || nota[i]<=14){
                        printf("- Razoavel\n");
                    }else if(nota[i]>14 || nota[i]<=17){
                        printf("- Bom ");
                    }else if(nota[i]>17 || nota[i]<=20){
                        printf("- Muito Bom\n");
                    }
                }


                break;
            
            case 9:
                
                for(int i=0; i<cont; i++){
                    printf("Aluno %d (%.2f):  ", aluno[i], nota[i]);
                    printf("+")*nota[i];
                }
                printf("\n");
                
                break;
            case 10:

                for(int i=0; i<cont; i++){
               
                    if(nota[i]>=10){
                        novovetor[i]=1;

                    }else{novovetor[i]=0;  }

                }

                printf("COMPARAR O NOVO VETOR: ");
                for(int i=0; i<cont; i++){
                    printf("%.2f,  ", novovetor[i]);
                    
                }
                printf("COM O VETOR DAS NOTAS: ");
                for(int i=0; i<cont; i++){
                    printf("%.2f, ", nota[i]);
                    
                }

                break;
            case 11:
                for(int i=0; i<cont-1; i++){
                        for (int j=i+1; j<cont; j++){
                            
                            if(nota[i]>nota[j]){
                                aux=nota[i];
                                nota[i]=nota[j];
                                nota[j]=aux;
                                
                                auxaluno=aluno[i];
                                aluno[i]=aluno[j];
                                aluno[j]=auxaluno;
                            }
                            
                        }
                }
                printf("Vetor das notas(organizadas): ");
                for(int i=0; i<cont; i++){
                        printf("%d| ", nota[i]);
                        
                    }
                //printf("São %d notas\n", cont);
                //printf("");
                
                limSuperior=cont+1;
                limInferior=0;
                printf("\nValor a procurar\n R: ");
                scanf("%d", &opt);
                
                do{
                    palpite=(limSuperior-limInferior)/2;
                    printf("%d ? \n", nota[palpite]);
                    

                    if(opt>nota[palpite]){
                        limInferior=palpite;

                    }else if(opt<nota[palpite]){
                        limSuperior=palpite;
                    }

                    tentativas=+1;

                    if(tentativas>cont){
                        printf("Number not found");
                        break;
                    }
                }while(opt!=nota[palpite] && tentativas<cont);
                    
            printf("Tive de tentar %d vezes até encontrar o valor %d na posicao %d hahaha", tentativas, nota[palpite],palpite-1);
                
          
            default:
                printf("yup");
                break;
            }



            //////////ORDENAR(40.1)
            

            ///////////////////////////////////////MÉDIA DAS NOTAS(40.2)

           

            //////////////////////////////////MAIOR NOTA(40.3 E 40.4)
            
            //////////////////////////////////Menor NOTA(40.5 E 40.6)
            
            //////////////////////////////////NOTA INFERIOR À MÉDIA(40.7)

            
            //////////////////////////////////NOTA SUPERIOR À MÉDIA(40.8)

            
            //////////////////////////////////NOTAS ORDENADAS(40.9)


            //////////////////////////////////NOTAS WITH RATINGS(40.10)

         
            //////////////////////////////////NOTAS and Gráfico(40.11)

             

            //////////////////////////////////NOVOVETOR(40.13)

            


            return 0;
        }


        int QuartaPilha(){
            int e;  
            //printf("////////////////////////////////////////////\n");
            printf("   \n");
            printf("1- Média dos alunos\n");
            printf("2- Nº de uma certa letra numa frase\n");
            printf("3- Palíndromos\n");
            printf("4- Ordena Vetores\n");
            printf("5- Ordena Strings\n");
            printf("6- Ordena Aluno\n");
            printf("7- Caesar's Cypher\n");
            printf("8- Conta nums\n");
            printf("9- EXERCICIO 40\n");
            printf("10- Linear search\n");
            printf("11- Binary search\n");

            printf("\nR:");
            
            scanf("%d", &e);  

            if(e==1){  
        
            printf("N guardei este exercício =)");
            }else if(e==2){
                fflush(stdin);
                howmanytimes();
            }else if(e==3){
                Palindromos();
            

                
            }else if(e==4){  
                OrdenaVetores();
            }else if(e==5){  
                OrdenaStrings();
            }else if(e==6){ 
            OrdenaAlunos();
            }else if (e==7){ 
            caesarscypher();
            }else if(e==8){
                contanums();
            }else if (e==9){
                EXERCICIO();
            }else if(e==10){
                binarysearch();
            }else if(e==11){
                binarysearch();
            }else if(e==12){
                binarysearch();
            }else if(e==13){
                binarysearch();
            }

            else{  
                printf("Opção Inválida\n");  
            }  
            //printf("////////////////////////////////////////////\n");
            printf("\n");
            return 0;  
        }

        ///////quinta pilha////////////////////////
        //Exercicio59 – Introduzir dados numa matriz de dimensão n, de valores inteiros no intervalo [-100, 100].
        //Exercicio59.1 – Visualizar os dados em formato usual de matriz.
        //Exercicio59.2 – Visualizar a diagonal principal.
        //Exercicio59.3 – Visualizar a diagonal secundária.
       //Exercicio59.4 – Maior elemento e respetiva posição
       //Exercicio59.5 – Menor elemento e respetiva posição.-----------------
       //Exercicio59.6 – Trocar duas linhas à escolha do utilizador.---------------
       // Exercicio59.7 – Trocar duas colunas à escolha do utilizador-------------------
       // Exercicio59.8 - Calcular a soma de uma linha à escolha do utilizador.
       // Exercicio59.9 - Calcular a soma de uma coluna à escolha do utilizador.
       // Exercicio59.10 - Calcular a soma da diagonal principal.
       // Exercicio59.11 - Calcular a soma da diagonal secundária.
       // Exercicio59.12- Escreva o quadrante superior esquerdo, QSE, da matriz.
       // Exercicio59.13- Escreva o quadrante superior direito, QSD, da matriz.
       // Exercicio59.14- Escreva o quadrante inferior esquerdo, QIE, da matriz.
       // Exercicio59.15- Escreva o quadrante inferior direito, QID, da matriz.
       // Exercicio59.16- Escreva a matriz interior


        //Exercicio59.17- Criar uma nova matriz, com o valor 0 se os valores da matriz menores que zero, e 1 se os valores da matriz maiores ou iguais a zero.
        //Exercicio59.18- Colocar os valores da matriz num vetor.
        //Exercicio59.19- Se a matriz é uma matriz simétrica, matriz igual a matriz transposta, então é possível guardar os seus valores num vetor como mostra a figura. Faça o código necessário para guardar os dados num vetor se possível.

        int EX59() {

             int tamanhoi=0, tamanhoj=0, tamanho;
             int somaprimaria, somasecundaria;
            int maior, menor, posicaoi, posicaoj;
            int linha1, linha2;
            int coluna1, coluna2;
            int mat[10][10];
            int novamat[10][10];
            int vetortroca1[100], vetortroca2[100];
            int vetormat[100], k;
            /////////////////////////////////////////////////////////////

            printf("\nDimensão da matriz (linhas): ");
            scanf("%d", &tamanhoi);
            printf("Dimensão da matriz (colunas): ");
            scanf("%d", &tamanhoj);

            
            printf(" \n");
            tamanho=tamanhoi*tamanhoj;

            ///recolha de dados(59)
            for(int i=0; i<tamanhoi; i++){
                for(int j=0;j<tamanhoj; j++){

                    do
                    {
                        printf("Valor (entre -100 e 100) para a posição [%d,%d] da matriz:  ",i, j );
                        scanf("%d", &mat[i][j]);

                   

                        if(mat[i][j]<-100||mat[i][j]>100){
                            printf("Valor fora dos parametros. \n");
                        }


                    } while (mat[i][j]<-100||mat[i][j]>100);
                    



                }

            }


            ///print na forma de matriz(59.1)
            printf("A matriz final: \n");
            for(int i=0; i<tamanhoi; i++){
                for(int j=0;j<tamanhoj; j++){
                        printf("[%d]",mat[i][j] );
                }
                printf("\n");

            }
            printf("\n");

            //diagonal principal (59.2)
            printf("Elementos da diagonal principal: ");
            for(int i=0; i<tamanhoi; i++){
                for(int j=0;j<tamanhoj; j++){
                        
                        if(i==j){
                            printf("[%d]",mat[i][j] );
                            somaprimaria= somaprimaria + mat[i][j]; 
                        }else{
                            printf(" ");
                        }


                }



            }
            printf("\n");
            //diagonal segundária (59.3)
            printf("Elementos da diagonal secundária: ");
            for(int i=0; i<tamanhoi; i++){
                for(int j=0;j<tamanhoj; j++){
                        

                if(i==j){
                        printf(" ");
                        }else{
                            printf("[%d]",mat[i][j] );
                           somasecundaria=somasecundaria+mat[i][j];                     
                   }
                }

                     printf("\n");
                }

            printf("\n");


            printf("soma dos elementos da diagonal primária: %d\nsoma dos elementos da diagonal secundária: %d\n", somaprimaria, somasecundaria);
            //maior elemento e posição:
            maior=0; menor=9999;

               for(int i=0; i<tamanhoi; i++){
                for(int j=0;j<tamanhoj; j++){
                        if(mat[i][j]>maior){
                            maior=mat[i][j];
                            posicaoi= i;
                            posicaoj= j;
                        }
             
                
                }

                }
                printf("O maior valor desta matriz é o %d e está na linha [%d], coluna [%d] \n", maior, posicaoi+1, posicaoj+1);

            printf("\n");
            //menor elemento e posição:
             for(int i=0; i<tamanhoi; i++){
                    for(int j=0;j<tamanhoj; j++){
                            if(mat[i][j]<menor){
                                maior=mat[i][j];
                            posicaoi= i;
                            posicaoj= j;

                            }
                
                    
                 }

            }

                printf("O menor valor desta matriz é o %d e está na linha [%d], coluna [%d] \n", menor, posicaoi+1, posicaoj+1);
                printf("\n");
            //Trocar duas linhas à escolha do user
            printf("\n");
            printf("Gostaria de trocar a linha [número da linha]: ");
            scanf("%d", &linha1);
            printf("Gostaria de trocar a linha [número da linha]: ");
            scanf("%d", &linha2);
            



            for(int i=0; i<tamanhoi; i++){
                    for(int j=0;j<tamanhoj; j++){
                            if(i==linha1){
                            vetortroca1[i]=mat[i][j];
                            }else if(i==linha2){
                                vetortroca2[i]=mat[i][j];
                            }
                 }

            }

            for(int i=0; i<tamanhoi; i++){
                    for(int j=0;j<tamanhoj; j++){
                            if(i==linha1){
                            mat[i][j]=vetortroca2[i];
                            }else if(i==linha2){
                                mat[i][j]=vetortroca1[i];
                            }
                 }

            }
            
            printf("Matriz com as linhas trocadas: \n");

            for(int i=0; i<tamanhoi; i++){
                    for(int j=0;j<tamanhoj; j++){
                            printf("[%d]", mat[i][j]);
                 }

            }

            //Trocar duas linhas à escolha do user
            printf("\n");
            printf("Gostaria de trocar a COLUNA [número da COLUNA]: ");
            scanf("%d", &coluna1);
            printf("Gostaria de trocar a COLUNA [número da COLUNA]: ");
            scanf("%d", &coluna2);
            //int vetortroca1[100], vetortroca2[100];



            for(int i=0; i<tamanhoi; i++){
                    for(int j=0;j<tamanhoj; j++){
                            if(i==coluna1){
                            vetortroca1[i]=mat[i][j];
                            }else if(i==coluna2){
                                vetortroca2[i]=mat[i][j];
                            }
                 }

            }

            for(int i=0; i<tamanhoi; i++){
                    for(int j=0;j<tamanhoj; j++){
                            if(i==coluna1){
                            mat[i][j]=vetortroca2[i];
                            }else if(i==coluna2){
                                mat[i][j]=vetortroca1[i];
                            }
                 }

            }
            
            printf("Matriz com as COLUNAS trocadas: \n");

            for(int i=0; i<tamanhoi; i++){
                    for(int j=0;j<tamanhoj; j++){
                            printf("[%d]", mat[i][j]);
                 }

            }

            //59.17
            
            for(int i=0; i<tamanhoi; i++){
                for(int j=0;j<tamanhoj; j++){
                    if(mat[i][j]<0){
                    novamat[i][j]=0;
                    }else if(mat[i][j]){
                    novamat[i][j]=1;
                    }
                }

            }
            printf("Matriz com 0s e 1s: \n");
           for(int i=0; i<tamanhoi; i++){
                for(int j=0;j<tamanhoj; j++){
                    printf("[%d]", novamat[i][j]);

            }
            printf("");
           }
           printf("\n");

           /////Valores da matriz no vetor
             printf("Vetor formado a partir da matriz: \n");
           for(int i=0; i<tamanhoi; i++){
                for(int j=0;j<tamanhoj; j++){
                    vetormat[k]=mat[i][j];
                    k++;
            }
            printf("");
           }
           printf("\n");
           
            for(int i=0; i<k; i++){
                printf("[%d]", vetormat[i]);

            }
            printf("");
           
           printf("\n");
          


            return 0;
        }
           


        //////////////////////

            int VetorAlunos[200];
            int VetorNotas[4];
            int AlunoNota[200][4];
            int MediaDoArguido[200];
            int MediaDaTurma=0;
            //int soma=0, smt, mt;

        /////////////////////
        int RandomN(int min, int max){
            return ( rand() % (max + 1 - min)) + min;
        }

        int MediAlunos(int qtd, int vetordenotas[500]){
            int aux[500],  s, media; 

            
            for (int i=0; i<qtd; i++){

                s=vetordenotas[i]+s;

            }

            media=s/qtd;

            return media;

        }

    

        int Percents(int qtd) {
            int pctPlus=0, pctMinus=0, pctPfinal=0, pctMfinal=0;
            int intervalo1=0, intervalo2=0, intervalo3=0, intervalo4=0, intervalo5=0;

            for(int i=0; i<qtd; i++){

                printf("[%d]", MediaDoArguido[i]);

            }
             


              for (int i=0; i<qtd; i++){
                printf("\nP media %d = %d\n", i, MediaDoArguido[i]);
                //printf("media DA TURMA %d\n", MediaDaTurma);
                if( MediaDoArguido[i] >= MediaDaTurma){

                    pctPlus=pctPlus+1;
                    

                }else{
                    pctMinus=pctMinus+1;
                    
                
                }

            }

            for(int i=0; i<qtd; i++){

                for(int j=0; j<qtd+1; j++){
                    printf(" [%d] ", MediaDoArguido[i]);

                    if (MediaDoArguido[i] >=0 && AlunoNota[i][j]<=60 ){
                        intervalo1=intervalo1+1;
                    }else if(MediaDoArguido[i]>60 &&  MediaDoArguido[i]<=95 ){
                        intervalo2=intervalo2+1;
                    }else if(MediaDoArguido[i]>95 &&  MediaDoArguido[i]<=140 ){
                        intervalo3=intervalo3+1;
                    }else if(MediaDoArguido[i]>140  && MediaDoArguido[i]<=175 ){
                        intervalo4=intervalo4+1;
                    }else if(MediaDoArguido[i]>175  && MediaDoArguido[i]<=200 ){
                        intervalo5=intervalo5+1;
                    }

                }

            }

            

            pctPfinal=pctPlus/100;
            pctMfinal=pctPlus/100;
            printf("\nPercentagem de Alunos Aprovados: %d%%\n", pctPfinal);
            printf("\nPercentagem de Alunos Reprovados: %d%%\n", pctMfinal);
            /////////////////////////////////////////////////////////////
            printf("\nAlunos com nota entre 0 e 60: %d\n", intervalo1);
            printf("\nAlunos com nota entre 61 e 95: %d\n", intervalo2);
            printf("\nAlunos com nota entre 96 e 140: %d\n", intervalo3);
            printf("\nAlunos com nota entre 141 e 175: %d\n", intervalo4);
            printf("\nAlunos com nota entre 176 e 200: %d\n", intervalo5);

            printf("\n");

            return 0;
        }

        int GeraAlunos(int qtd){
            //int VetorAlunos[200];
            //int VetorNotas[4];
            //int AlunoNota[200][4];
            //int MediaDoArguido[200];
            int soma=0, smt=0, mt=0;

            for (int i=0; i<qtd; i++){

                VetorAlunos[i]=RandomN(1700000, 1719999);

            }
                  
            for (int i=0; i<qtd; i++){
                for (int j=0; j<6; j++){
                    
                  AlunoNota[i][j]= RandomN(0,200);
                  
                  soma=AlunoNota[i][j]+soma;
                // printf("soma acumulada de [ %d (soma acumulada) + %d (notaatual)]= %d\n",soma, AlunoNota[i][j],  soma);
                }
                
                
                MediaDoArguido[i]=soma/5;
                
               // printf("A media desse foi %d [soma acumulada (%d) / 5]\n\n\n", MediaDoArguido[i], soma);
               // printf("\n Agr vem outro aluno (%d)\n\n", i+1);
                smt=smt+MediaDoArguido[i];
                
                soma=0;

            }

            MediaDaTurma=smt/qtd;

            for (int i=0; i<qtd; i++){

                printf("%d-  Aluno: %d   |",i+1, VetorAlunos[i]);
                
                for (int j=0; j<qtd; j++){
                    
                    printf("Nota %d: %d |",j+1,  AlunoNota[i][j]);

                }

                printf("Media: %d |",  MediaDoArguido[i]);

                printf("\n");
            }
             printf("\n\nMedia da turma: %d  \n\n", MediaDaTurma);

            
             printf("\n");



             //printf("AS MEDIAS DOS PASPALHOS: \n");
             //for(int i=0; i<qtd; i++){

               
               //  printf("Media %d - %d \n", i, MediaDoArguido[i]);

             //}

            return 0;
        }

        int OrdenaNotas(int qtd){

            int maior, menor;
            maior= 0; menor=999;

            for(int i = 0; i<qtd; i++){
                printf("Disciplina %d", i);
                for(int j=0; j<qtd; j++){

                    if (AlunoNota[i][j] > maior){
                        maior=AlunoNota[i][j];
                    }
                    if (AlunoNota[i][j] < menor){
                        menor=AlunoNota[i][j];
                    }

                }
                printf("\n");
            }
            printf("\n");

            return 0;
        }

        int MenuAtividade(){
            int qtd;
            
            printf("Quantos alunos quer gerar?");
            scanf("%d", &qtd);

            GeraAlunos(qtd);

            Percents(qtd);

            OrdenaNotas(qtd);

        }
        /// //////////////////////////
        ///  /
        int POTNR(int x, int y){
            int pot;
            for(int i=1; i<y+1; i++){
                pot=pot*x;
            }

            return pot;
        }

        int POTR(int x, int y){
            int pot=1;
            if (y==0){
                return 1;
            }else{
             
                return x*POTR(x, y-1);

            }

            return pot;
        }

        int POTS(){
            int e;
            printf("Abrir:\n 1-Forma recursiva\n 2-Não recursiva (2)");
            scanf("%d", &e);

            if(e==1){
                POTR(2, 4);
            }else if(e==2){
                POTNR(2, 4);
            }else{
                printf("PICK A VALID OPTION");
            }

            return 0;
        }


        int decitobin(){
            
            int deci, bin, vetor[100], i=0;

            printf("Decimal: ");
            scanf("%d", &deci);

            do{

                vetor[i]=deci%2;

                deci=deci/2;
                 i++;



            }while(deci%2!=0);

            

        }

        int decitobin2(){
            
            int deci=0, bin=0, vetor[100], i=0, j=1,aux=0, bit;

            printf("Decimal: ");
            scanf("%d", &deci);
            aux=deci;
            do{

               
                

                bit=deci%2;

                deci=deci/2;
                
                vetor[i]=bit;
                
                bin= bin + (bit *j);

                printf("bin: %d=%d + (%d**%d) \n", bin, bin, bit, j );
                
            

                j=j*10;
                i++;
            }while(deci!=0);

            printf("\nValor binario de %d : %d",aux,  bin);

        }

        int decitobinR(int n){
            if(n==0){
                return 0;
            }else{
                return n%2 + 10 * decitobinR(n/2);
            }
        }

        int troca(int *a, int *b){

            int aux=*a;
            *a = *b;
            *b = aux;

        }

        int Inverter(){

            

            int  i=0, c=1, v[100], aux[100], t[100], x[]={3, 21, 14, 58, 4, 9, 27, 73, 81, 18, 93};

            char e=' y';
            while (e=!'n')
            {
                //printf("\nValor[%d]: ", i);
                //scanf("%d", &v[i]);
                
                //c=c+1;
               // //i++;

                //printf("Add + ? [Y/N]");
                //scanf(" c", &e);
            }

            for(int i =0; i<c;i++){

                aux[i]=v[i];

            }

            for(int i =0; i<c;i++){

                t[i]=t[c-i];



            }
            printf("[V]");
            for(int i =0; i<c;i++){

                printf("[%d] ", v[i]);

            }

            printf("\n[T]");
            for(int i =0; i<c;i++){

                printf("[%d] ", t[i]);

            }



            

        }

        int Inv(){
             int  i=0, c=1, v[100], aux[100], t[100], x[]={3, 21, 14, 58, 4, 9, 27, 73, 81, 18, 93};
             int tamanho= sizeof(x)/sizeof(int);

             for(i=tamanho; i>-1; i--){

                for(int j=0; j<tamanho; j++){

                    

                }

             }

              printf("[X]");
            for(int i =0; i<c;i++){

                printf("[%d] ", x[i]);

            }

            printf("\n[T]");
            for(int i =0; i<c;i++){

                printf("[%d] ", t[i]);

            }



             return 0;

        }

        int digitoNIF(char *nif) {
    for (int i = 0; nif[i]; i++) {
        if (!isdigit(nif[i])) { // Verifica se cada caractere é numérico
            return 0;
        }
    }
    return 1; // Todos os caracteres são dígitos
}

        int valida(char *nif) {
            int checkdigit = 0;
            int tamanho = strlen(nif);

            if (tamanho == 9 && digitoNIF(nif)) { 

        
            if (nif[0] == '1' || nif[0] == '2' || nif[0] == '5' ||
                nif[0] == '6' || nif[0] == '8' || nif[0] == '9') {

             
                checkdigit = (nif[0] - '0') * 9;

               
                for (int i = 2; i <= 8; i++) {
                    checkdigit += (nif[i - 1] - '0') * (10 - i);
                }

             
                checkdigit = 11 - (checkdigit % 11);
                if (checkdigit >= 10) {
                    checkdigit = 0;
                }

                
                if (checkdigit == (nif[8] - '0')) {
                    printf("VÁLIDO\n");

                    return 1; 
                   
                }
            }
        }

        return 0; 
    }

        int QuintaPilha(){

            int e;  
            //printf("////////////////////////////////////////////\n");
            printf("   \n");
            printf("1-EX 59 (Matrizes) \n");
            printf("2-  Atividade dia 12\nn");
            printf("3- Potências\n");
            printf("4- Decimal Pra Binário\n");
            printf("5- Inverter\n");
            printf("6-Validador de Nifs \n");
           // printf("7- \n");
          //  printf("8-\n");
          //  printf("9-\n");
          //  printf("10- \n");
           // printf("11- \n");

            printf("\nR:");
            
            scanf("%d", &e);  

            if(e==1){  
                EX59();

            }else if(e==2){
              
                MenuAtividade();

            }else if(e==3){
              
            
                POTS();
                
            }else if(e==4){  
              decitobin2();
            }else if(e==5){  
             Inv(); 
            }else if(e==6){ 
                valida("326605525");
            }else if (e==7){ 
           
            }else if(e==8){
              
            }else if (e==9){
                
            }else if(e==10){
            
            }else if(e==11){
             
            }else if(e==12){
            
            }else if(e==13){
             
            }

            else{  
                printf("Opção Inválida\n");  
            }  
            //printf("////////////////////////////////////////////\n");
            printf("\n");
            return 0;
        }


        int main(){
            setlocale(LC_ALL, "");
        
            int e=0, cls;  
            
            while(e!=999){
            printf("///////////////////////////////////////////////\n");
            printf("////////////  cz's exercices  /////////////////\n");
            printf("///////////////////////////////////////////////\n");
            printf("\n");    
                
            printf("Escolha uma Pilha\n");    
            printf("1-Pilha 1\n");
            printf("2-Pilha 2\n");
            printf("3-Pilha 3\n");
            printf("4-Pilha 4\n");
            printf("5-Pilha 5\n");
            //printf("6-\n");
            //printf("7-\n");
            //printf("8-\n");
            //printf("9-\n");
            
            printf("999-ENCERRAR\n");
            
            printf("R:");
            
            scanf("%d", &e);  

            if(e==1){  
            PrimeiraPilha();
            }else if(e==2){  
            SegundaPilha();
            }else if(e==3){  
            TerceiraPilha();
            }else if(e==4){  
            QuartaPilha();
            }else if(e==5){  
                QuintaPilha();
            }else if(e==6){ 

            }else if (e==7){ 

            }else if(e==8){
            
            
            }else if (e==9){
                
            }else if(e==999){
                printf("\nA encerrar...\n");
            }
            else{  
                printf("Opção Inválida\n");  
            }  

            //printf("Clear Screen?           R:");
            //scanf("%d", &cls);
            
            //if (cls==1){
                //for (int i=0; i<100;i++){
                //printf("\n");
                //}
                
            //}
            
            
            printf("////////////////////////////////////////////\n");    
            }
            
            
            return 0;  
        }