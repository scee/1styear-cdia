#include <stdio.h>

#define MAX 100

int lerMatrizLC(char *nomeFile, int m[MAX][MAX], int linhas, int colunas){
    FILE *f;
 
    if ((f = fopen(nomeFile,"r"))==NULL){
        return 0; // Erro
    }
    
    if ((linhas<=0)||(linhas>20)){
        printf("Numero linhas incorreto!\n");
        return 0;
    }
    if ((colunas<=0)||(colunas>20)){
        printf("Numero colunas incorreto!\n");
        return 0;
    }
    for (int i=0;i<linhas;i++){
        for (int j=0;j<colunas;j++){
            fscanf(f,"%d",&m[i][j]);
        }
    }

    fclose(f);
   
    return 1;
}

int criarFileMatriz(char *nomeFile,int m[MAX][MAX], int linhas, int colunas){
    FILE *f;
 
    if ((f = fopen(nomeFile,"w"))==NULL){
        return 0; // Erro
    }
    fprintf(f,"%d %d\n",linhas,colunas);
    for (int i=0;i<linhas;i++){
        for (int j=0;j<colunas;j++){
            fprintf(f,"%5d",m[i][j]);
        }
        fprintf(f,"\n");
    }
    fclose(f);

    return 1;
    
}

int lerMatriz(char *nomeFile, int m[MAX][MAX], int *linhas, int *colunas){
    FILE *f;
    int nl,nc;
    if ((f = fopen(nomeFile,"r"))==NULL){
        return 0; // Erro
    }
    fscanf(f,"%d%d",&nl,&nc);
    if ((nl<=0)||(nl>20)){
        printf("Numero linhas incorreto!\n");
        return 0;
    }
    if ((nc<=0)||(nc>20)){
        printf("Numero colunas incorreto!\n");
        return 0;
    }
    for (int i=0;i<nl;i++){
        for (int j=0;j<nc;j++){
            fscanf(f,"%d",&m[i][j]);
        }
    }
    *linhas = nl;
    *colunas = nc;
    return 1;
}
void escreveMatriz(int m[100][100],int linhas,int colunas){
    for (int i=0;i<linhas;i++){
        for (int j=0;j<colunas;j++){
            printf("%5d",m[i][j]);
        }
        printf("\n");
    }
}

int main(int argc, char const *argv[])
{
    int mat[MAX][MAX];
    int nLinhas, nColunas;
    nLinhas = 5;
    nColunas = 5;
    lerMatrizLC("Matriz.txt",mat,nLinhas,nColunas);
    criarFileMatriz("Matriz5x5.txt",mat,nLinhas,nColunas);
    lerMatriz("Matriz5x5.txt",mat,&nLinhas,&nColunas);
    escreveMatriz(mat,nLinhas,nColunas);
    return 0;
}
