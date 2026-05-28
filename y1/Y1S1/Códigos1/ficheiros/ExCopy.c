#include <stdio.h>

int copyfile(char *infile,char *outfile)
{
    FILE *fp1,*fp2;
    if (( fp1 = fopen(infile,"r")) ==NULL)
        return 0; /* Erro */
    if (( fp2 = fopen(outfile,"w")) ==NULL)
    {
        fclose(fp1);
        return 0;
    }
    while (!feof(fp1))
        putc(getc(fp1),fp2);
    fclose(fp1);
    fclose(fp2);
    return 1; /* Sucesso */
}

int main(int argc, char const *argv[])
{
    copyfile("ExNotasAlunos.c","CopiaFile.txt");

    return 0;
}

