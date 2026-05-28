#include <stdio.h>

int lerMatriz(char *nomeFile, int m[100][100], int dim){
    FILE *f;
    if ((f = fopen(nomeFile,"r"))==NULL){
        return 0; // Erro
    }
    for (int i=0;i<dim;i++){
        for (int j=0;j<dim;j++){
            fscanf(f,"%d",&m[i][j]);
        }
    }
    return 1;
}
void escreveMatriz(int m[100][100],int dim){
    for (int i=0;i<dim;i++){
        for (int j=0;j<dim;j++){
            printf("%5d",m[i][j]);
        }
        printf("\n");
    }
}

int main(int argc, char const *argv[])
{
    int mat[100][100];
    lerMatriz("Matriz.txt",mat,20);
    escreveMatriz(mat,20);
    return 0;
}
