#include <stdio.h>

#define SIZES 10 
#define IN 1
#define OUT 0

int main() 
{
    int i, j, c, wl;
    int feq[SIZES];
    int characters[SIZES] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j'};
    int state = OUT;

    for (i = 0; i < SIZES; ++i){
        feq[i] = 0;
    }

    // SO ugly
    while ((c = getchar()) != EOF){
        for (i = 0; i < SIZES; ++i){
            if (c == characters[i]){
                ++feq[i];
            }
        }
    }


    for (i = 0; i < SIZES; ++i){
        printf("  %c   |", characters[i]);
        for (j = 0; j < feq[i]; ++j){
            printf("█");
        }
        printf("\n");
    }

    return 0;
}