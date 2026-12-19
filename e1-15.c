#include <stdio.h>

#define LOWER 0
#define UPPER 200
#define STEP 20

float converter(float fahr);

int main() {
    float fahr, cel;
    fahr = LOWER;

    for (fahr = LOWER; fahr <= UPPER; fahr = fahr + STEP){
        cel = converter(fahr);
        printf("%3.0f %6.1f\n", fahr, cel);
    }

    return 0;
}

float converter(float fahr){
    return (5.0/9.0)*(fahr-32);
}
