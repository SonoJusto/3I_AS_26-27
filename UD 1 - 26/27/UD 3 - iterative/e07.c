/*
2. richiedi in input un numero Y intero, determina e visualizza tutti i suoi divisori.
*/
#include <stdio.h>

int main(){
    int y;
    int div; // la utilizzo nel ciclo dei divisori, chiamata dic perché conterà il possibile divisore

    printf("Inserisci un numero intero: ");
    scanf("%d", &y);

    printf("Divisori trovati: ");
    div = 1;
    while(div<=y);
    {
        if(y%div == 0){
            printf("%d\n", div);
            
        }
        div=div+1;
    }
    return 0;
}