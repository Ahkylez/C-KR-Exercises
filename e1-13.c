#include <stdio.h>

#define SIZES 10 
#define IN 1
#define OUT 0

int main() 
{
    int i, j, c, wl;
    int lengths[SIZES];
    int state = OUT;

    for (i = 0; i < SIZES; ++i){
        lengths[i] = 0;
    }

    wl = 0;
    while ((c = getchar()) != EOF){
        if (c == ' ' || c == '\n' || c == '\t'){
            state = OUT;
            if (wl < SIZES && wl > 0){
                ++lengths[wl - 1];
            }
            else{
                ++lengths[SIZES - 1];
            }
            wl = 0;
            continue;
        }
        else if (state == OUT){
            state = IN;
            ++wl;
        } else {
            ++wl;
        }
    }


    for (i = 0; i < SIZES - 1; ++i){
        printf("  %d   |", i + 1);
        for (j = 0; j < lengths[i]; ++j){
            printf("█");
        }
        printf("\n");
    }
    printf("other |");
    for (i = 0; i < lengths[SIZES - 1]; ++i){
        printf("█");
    }
    printf("\n");

    return 0;
}