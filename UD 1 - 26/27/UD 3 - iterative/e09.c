/*
4. genera 2 numeri random rr1 r2 compresi tra 1 e 50, se r1 è minore d r2 visualizza tutti i valori
   dispari tra r1 e r2, se r2 è minore di r1 scambia i due valori e calcola la somma tra il valore 
   inserito e 100.
*/
#include <stdio.h>
#include <stdlib.h> 
#include <time.h>

int main(){
   int r1,r2;   // num random generati ad inizio programma
   int tmp;     // variabile di appoggio per effettuare lo scambio se richiesto
   int cnt;
   int sommaValori;

    srand(time(NULL));

    r1 = 1 + rand ()%50;
    r2 = 1 + rand ()%50;
    printf("R1: %d - R2: %d\n", r1, r2);
    if(r1 < r2){
        cnt = r1;
        while(cnt <= r2){
            if(cnt%2 == 1)
            {
                printf("%d ", cnt);
            }
            cnt=cnt+1;
        }
    }
    if(r2 < r1){
        tmp = r1;
        r1=r2;
        r2=tmp;

        sommaValori=0;
        cnt = r1;
        while(cnt <= r2){
            printf("%d ", cnt);
            sommaValori = sommaValori + cnt;
            cnt = cnt + 1;
        }
        printf("Somma totale dei valori: %d\n", sommaValori);
    }
    return 0;
}