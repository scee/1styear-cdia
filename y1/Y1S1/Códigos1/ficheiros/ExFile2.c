#include <stdio.h>
int main()
{
 int num;
 FILE *fptr;
 if ((fptr = fopen("Num.txt","r")) == NULL){
    printf("Error! opening file");
    // Program exits if the file pointer returns NULL.
    return 1;
 }
 fscanf(fptr,"%d", &num);
 printf("Valor do ficheiro n= %d \n", num);
 fclose(fptr); 
 
 return 0;
}