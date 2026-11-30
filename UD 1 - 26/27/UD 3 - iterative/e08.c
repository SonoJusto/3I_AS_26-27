/*
3. come esercizio 2 ma calcola la somma dei divisori e il numero di divisori trovati.
*/
#include <stdio.h>

int main(){
    int y;
    int div; // la utilizzo nel ciclo dei divisori, chiamata dic perché conterà il possibile divisore
    int sommaDiv;
    int cntDiv;
    char junk;

    printf("Inserisci un numero: ");
    scanf("%d", &y);
    junk = getchar();

    sommaDiv=0;
    cntDiv=0;
    div=1;
    while(div<=y)
    {
        if(y%div == 0){
            sommaDiv = sommaDiv + div;
            cntDiv = cntDiv + 1;
            printf("%d\n", div);
        }
        div=div+1;
    }
    printf("Il numero di divisori trovati:  %d\n", cntDiv);
    printf("La somma di divisori trovati:  %d\n", sommaDiv);
    return 0;
}