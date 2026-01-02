#include <stdio.h>
#include "domande_anagrafica.h"
#define NUM_ANAGRAFICA 3

Bool domande_anagrafica(){
    int i;
    char scelta[NUM_ANAGRAFICA];
    printf("Sei nato?\n");
    printf("S. Si,\tN. No\n");
    scanf(" %c", &scelta[0]);
    printf("Hai piu\' di 18 anni?\n");
    printf("S. Si,\t N. No\n");
    scanf(" %c", &scelta[1]);
    printf("Ti senti giovane?\n");
    printf("S. Si,\t N. No\n");
    scanf(" %c", &scelta[2]);
    for(i = 0; i < NUM_ANAGRAFICA; i++){
        if(scelta[i] != 's'){
            return FALSE;
        }
    }
    return TRUE;

}
