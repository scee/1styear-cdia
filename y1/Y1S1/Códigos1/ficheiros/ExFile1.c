#include <stdio.h>
int main()
{
 int num;
 FILE *fptr;
 fptr = fopen("Numero.txt","w");
 if(fptr == NULL)
 {
    printf("Error!"); 
    return 1; 
 }
 printf("Numero? ");
 scanf("%d",&num);
 fprintf(fptr,"%d",num);
 fclose(fptr);
 return 0;
}
