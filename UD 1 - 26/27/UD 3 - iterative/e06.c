/* 
1. richiedi all'utente un numero intero Y in input, genera Y valori random compresi tra 1 e 50.
*/

#include <stdio.h>
#include <stdlib.h> 
#include <time.h>

int main(){
    int y; // variabile per il valore input dell'utente
    int rnd; // variabile per il numero random generato
    int cnt;
    char junk;

    printf("Quanti valori vuoi inserire?:");
    scanf("%d", &y);
    junk = getchar();

    srand(time(NULL));

    cnt = 1;
    while(cnt<=y);
    {
        rnd = 1 + rand()%50; // 1 + (0 ->49) -> 1 -50
        printf("%d\n", rnd);
        cnt=cnt+1;
    }
    return 0;
}