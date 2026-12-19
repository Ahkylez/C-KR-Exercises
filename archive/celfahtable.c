/*12-11-26 KR book 1.2  */

#include <stdio.h>

/* print Celsius-Fahrenheit table
 * for cel = 0, 20, ..., 300 */

int main()
{
    float fahrenheit, cel;
    float lower, upper, step;

    lower = 0;      /* lower limit of temperature scale */
    upper = 300;    /* upper limit */   
    step = 20;      /* step size */

    cel = lower;
    printf("cel   fahr\n");
    while (cel <= upper) {
        fahrenheit = (cel * 9.0/5.0) + 32.0;
        printf("%3.0f %6.1f\n", cel, fahrenheit);
        cel = cel + step;
    }

    return 0; 
}
