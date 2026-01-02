#include <stdio.h>
#include "domande_scuola.h"
#define NUM_SCUOLA 3

Bool domande_scuola(){
    int i;
    char scelta[NUM_SCUOLA];
    printf("Ti piace la scuola?\n");
    printf("S. Si,\tN. No\n");
    scanf(" %c", &scelta[0]);
    printf("Sei mai stato bocciato?\n");
    printf("S. Si,\tN. No\n");
    scanf(" %c", &scelta[1]);
    printf("Rispondi si!?\n");
    printf("S. Si,\tN. No\n");
    scanf(" %c", &scelta[2]);
    for(i = 0; i < NUM_SCUOLA; i++){
        if(scelta[i] != 's'){
            return FALSE;
        }
    }
    return TRUE;
}
