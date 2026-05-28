#include <stdio.h>  
#include <math.h>
#include <string.h>
#include <locale.h>
#include <time.h>
#include <stdlib.h>
#include <ctype.h>

typedef struct{
 char Nome[20];
 int Pontos;
 int Vitorias;
 int Derrotas;
 int Empates;
 int GolosMarcados;
 int GolosSofridos;
 char UltimosJogos[5];

}EQUIPA;


int RandomN(int min, int max){

    return ( rand() % (max + 1 - min)) + min;
}

int insertTeams(EQUIPA team[50], int *n){

    char equipas[150];
    int numerodeequipas = 0;
    int i=0;

    for(int i=0; i<10; i++){

        printf("INSERIR NOME DA EQUIPA [%d]: ", i);
        gets(team[i].Nome);

        team[i].Pontos=0;
        team[i].Vitorias=0;
        team[i].GolosMarcados=0;
        team[i].GolosSofridos=0;
        team[i].Derrotas=0;
        team[i].Empates=0;
        //team[i].UltimosJogos=0;

    }

     *n = numerodeequipas;

}

int simularesultados(EQUIPA team[50], int numerodeequipas){

    int teamsquejajogaram[150];
    int i=0, j=1, draw=0, pares=10, contador;
    int team1, team2;

    do{

        do{
        

        

            team1=RandomN(0, 10);
            team2=RandomN(0, 10);

            do{
                if(team1==teamsquejajogaram[i]){
                    
                }else{



                }
            }while ();
            


            if( team1==team2){
            //printf("\n");
            
        }else{
                team1=RandomN(0, 10);
                teamsquejajogaram[i]= team1;
                draw++;
        }

        if(team2==teamsquejajogaram[j] || team2==team1){
            //printf("\n");
            
        }else{
            team2=RandomN(0, 10);
            teamsquejajogaram[j]= team2;
            draw++;
        }

        i++;
        j++;

        }
        
        
    }while(draw<2);

    int r1, r2;
    r1=RandomN(1, 8);
    r2=RandomN(1, 8);
    char winner[50];
    if(r1<r2){
        strcpy(winner,team[team2].Nome);
        
        //pontos do vencedor
        
        team[team2].Pontos=team[team2].Pontos+3;
        team[team2].Vitorias++;
        team[team2].GolosMarcados= team[team2].GolosMarcados + r2;
        team[team2].GolosSofridos= team[team2].GolosSofridos + r1;
        //pontos do perdedor
        team[team1].Derrotas = team[team1].Derrotas+1;
        team[team1].GolosMarcados= team[team1].GolosMarcados + r1;
        team[team1].GolosSofridos= team[team1].GolosSofridos + r2;

    }else if(r1>r2){
        strcpy(winner, team[team1].Nome);
        //pontos do vencedor

        team[team1].Pontos = team[team1].Pontos+3;
        team[team1].Vitorias++;
        team[team1].GolosMarcados= team[team1].GolosMarcados + r1;
        team[team1].GolosSofridos= team[team1].GolosSofridos + r2;
        //pontos do PERDEDOR
        team[team2].Derrotas = team[team2].Derrotas+1;
        team[team2].GolosMarcados= team[team2].GolosMarcados + r2;
        team[team2].GolosSofridos= team[team2].GolosSofridos + r1;

        team[team2].Derrotas = team[team2].Derrotas+1;

    }else{
        winner[0]='e';

        team[team1].Pontos=team[team1].Pontos+1;
        //team[team1].Vitorias++;
        team[team1].GolosMarcados= team[team1].GolosMarcados + r1;
        team[team1].GolosSofridos= team[team1].GolosSofridos + r2;

        team[team2].Pontos = team[team2].Pontos+1;
        //team[team2].Vitorias++;
        team[team2].GolosMarcados= team[team2].GolosMarcados + r1;
        team[team2].GolosSofridos= team[team2].GolosSofridos + r2;

        team[team1].Empates=team[team1].Empates+1;
        team[team2].Empates=team[team2].Empates+1;
    }

    
    printf("%s X %s | Resultado: (%d--%d) | Vencedor: %s\n\n",team[team1].Nome, team[team2].Nome, r1, r2, winner);

    contador++;

    }while(contador<pares);
    
    return 0;
}



int main(){

    EQUIPA teams[50];
    int numerodeequipas;

    insertTeams(teams, &numerodeequipas);
    simularesultados(teams, numerodeequipas);

}