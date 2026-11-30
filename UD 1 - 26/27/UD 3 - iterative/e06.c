/* 
1. richiedi all'utente un numero intero Y in input, genera Y valori random compresi tra 1 e 50.
*/

#include <stdio.h>
#include <stdlib.h> 
#include <time.h>

int main(){
    int y;
    int rnd;
    int cnt;

    printf("Inserisci il valore");
    scanf("%d", &y);

    srand(time(NULL));

    cnt = 1;
    while(cnt<=y);
    {
        rnd=rand()%51;
        printf("%d\n", &rnd);
        cnt=cnt+1;
    }
    return 0;
}