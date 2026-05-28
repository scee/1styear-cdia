// AulasArquitetura.cpp : Este arquivo contém a função 'main'. A execução do programa começa e termina ali.
//

#include <iostream>
#include "conio.h"

#define s 16 

void  add_uchar_saturation(unsigned char* first, unsigned char* second, unsigned char* destination, int size) {

	for (int i = 0; i < size; i++) {

		int soma = first[i] + second[i];

		if( soma > 255 ){
			destination[i] = 255;
		}
		else{
			destination[i] = soma;
		}

	}


}

void  add_uchar_saturation_asm(unsigned char* first, unsigned char* second, unsigned char* destination, int size) {

    __asm {
        mov ecx, 0; 
        //ecx = 0 (índice)
        mov esi, first; 
        mov edi, second;
        mov edx, destination; 

        loop_start :
        cmp ecx, s
            jge loop_end; 

            mov al, [esi + ecx]; al = first[i]
            mov bl, [edi + ecx]; bl = second[i]
                add al, bl; al = al + bl
                    jc  saturar; 

                    ; sem overflow
                    mov[edx + ecx], al; 
                    jmp continuar

                    saturar :
                mov byte ptr[edx + ecx], 255; 

                    continuar :
                inc ecx
                    jmp loop_start

                    loop_end :
    }

}

int main(int argc, char* argv[])
{
	
	unsigned char vetor1[16] = {1,1,1,1,1,1,1,1,1,1,1,1,1,1,1, 1}, vetor2[16]= {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1}, vetor3[16];

	add_uchar_saturation(vetor1, vetor2, vetor3, 16);

    printf("\nEm C: \n" );

	for (int i = 0; i < 16; i++) {
		printf(" %d, ", vetor3[i]);
	}

    vetor1[15]=4;

    add_uchar_saturation_asm(vetor1, vetor2, vetor3, 16);

    printf("\nEm Assemby: \n");

    for (int i = 0; i < 16; i++) {
        printf("%d, ", vetor3[i]);
    }

	return 0;
				
}


