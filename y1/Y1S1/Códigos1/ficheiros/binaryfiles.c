#include <stdio.h>
#include <stdlib.h>

typedef struct{
 char numero[7];
 char nome[60];
 float nota;
}DADOS;



void lerNumeroENome(DADOS t[100],int *n){
    int na = 0;
    char op = 'n';
    do{
        printf("Numero? ");
        scanf("%d",&t[na].numero);
        fflush(stdin);
        printf("Nome? ");
        gets(t[na].nome);
        t[na].nota = -1;    // Nota NAO atribuida
        na++;
        printf("Continuar (s/n)? ");
        scanf("%c",&op);
    }while (op=='s');
    *n = na;
}

void verDadosAlunos(DADOS t[100],int n){
    for (int i=0;i<n;i++){
        printf("%8s - %-20s : Nota = ",t[i].numero,t[i].nome);
        if (t[i].nota<0) printf("NAO Atribuida\n");
        else printf("%.1f\n",t[i].nota);
    }
}

void lerNotasAlunos(DADOS t[100],int n){
    for (int i=0;i<n;i++){
        do{
            printf("%s - %s Nota? ", t[i].numero,t[i].nome);
            scanf("%f",&t[i].nota);
            if ((t[i].nota<0)||(t[i].nota>20)){
                printf("Nota Incorreta\n");
            }
        }while((t[i].nota<0)||(t[i].nota>20));
    }
}


int gravar(char *nomedoficheiro, DADOS t[100], int n){

    FILE *f;
    
    if ((f = fopen(nomedoficheiro,"wb")) == NULL){
    printf("Error! opening file");
    // Program exits if the file pointer returns NULL.
    exit(1);
    }

    for(int i=0; i<n; i++ ){
        fwrite(&t[i], sizeof(DADOS), 1, f);
    }
    fclose(f);

}

int lerfile(char *nomedoficheiro, DADOS t[100], int *n){
    FILE *f;
    int i=0;
    if ((f = fopen(nomedoficheiro,"r"))==NULL){
        return 0; // Erro
    }
    while (fread(&t[i], sizeof(DADOS), 1, f)){
        //printf("Numero: %d\n", t[i].numero);
        //printf("Nome: %s\n", t[i].nome);
        //printf("Nota: %.2f\n", t[i].nota);

        i++;
    }
    //i=0;
    //while (fread(&t[i], sizeof(DADOS), 1, f)){
    //   i++;
    // }

    // *n=i;

    return 1;
}

int main(){
 
    DADOS tAlunos[100];
    int nAlunos;

    lerNumeroENome(tAlunos, &nAlunos);
    lerNotasAlunos(tAlunos, nAlunos);
    gravar("Alunos.dat", tAlunos, nAlunos);
    lerfile("Alunos.dat", tAlunos, nAlunos);

 return 0;
}
