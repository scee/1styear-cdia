*************** Ex do stor:********************

// AulasArquitetura.cpp : Este arquivo contém a função 'main'. A execução do programa começa e termina ali.
//

#include <iostream>
#include "conio.h"

#define sz  268


void fill_array_asm(insignes char* pt, int size) {

	_asm {

		//push ecx
		mov esi, pt
		mov ecx, 0

		repeat:

		mov[esi + ecx], cl

			inc ecx

			cmp ecx, sz

			jne repeat

			//pop ecx

	}

}



int main(int argc, char* argv[])
{
	unsigned char valor[sz];

	fill_array_asm(valor, sz);
	printf("\n############# Com comandos em Assembly #######################\n");
	for (int i = 0; i < sz; i++) {

		printf(" %d ,", valor[i]);

	}


	return 0;

}




*******************nosso ex : *************
rascunho

// AulasArquitetura.cpp : Este arquivo contém a função 'main'. A execução do programa começa e termina ali.
//

#include <iostream>

#include "conio.h"

#define sz  10

void fill_array(unsigned char* pt, int size) {

	for (int i = 0; i < size; i++) {
		pt[i] = i;


	}

}

void fill_array_asm(unsigned char* pt, int size) {

	_asm {

		push ecx

		mov ecx, 0

		repeat:

		mov pt[ecx], cl

			inc ecx

			cmp ecx, sz

			jne repeat

			pop ecx

	}

}



int main(int argc, char* argv[])
{
	unsigned char valor[sz];

	fill_array(valor, sz);
	printf("\n########### Com funções em C ##################\n");
	for (int i = 0; i < sz; i++) {

		printf(" %d ,", valor[i]);

	}



	fill_array_asm(valor, sz);
	printf("\n############# Com comandos em Assembly #######################\n");
	for (int i = 0; i < sz; i++) {

		printf(" %d ,", valor[i]);

	}


	return 0;

}



