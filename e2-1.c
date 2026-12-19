/*
Write a program to determine the ranges of char, short, int, and long variables, 
both signed and unsigned, by printing appropriate values from standard headers 
and by direct computation. Harder if you compute them: determine the ranges of 
the various floating-point types.
*/

#include <stdio.h>
#include <limits.h>
#include <float.h>


int main() {
    printf("Using Limits\n");
    printf("unsigned char minimum: %d\n", 0);
    printf("unsigned char maximum: %d\n", UCHAR_MAX);
    printf("unsigned short minimum: %d\n", 0);
    printf("unsigned short maximum: %d\n", USHRT_MAX);
    printf("unsigned int minimum: %d\n", 0);
    printf("unsigned int maximum: %u\n", UINT_MAX);
    printf("unsigned long minimum: %d\n", 0);
    printf("unsigned long maximum: %lu\n", ULONG_MAX);
    printf("\n");
    printf("signed char minimum: %d\n", SCHAR_MIN);
    printf("signed char maximum: %d\n", SCHAR_MAX);
    printf("signed short minimum: %d\n", SHRT_MIN);
    printf("signed short maximum: %d\n", SHRT_MAX);
    printf("signed int minimum: %d\n", INT_MIN);
    printf("signed int maximum: %d\n", INT_MAX);
    printf("signed long minimum: %ld\n", LONG_MIN);
    printf("signed long maximum: %ld\n", LONG_MAX);

    printf("unsigned float minimum: %f\n", 0.0);
    printf("unsigned float maximum: %f\n", FLT_MAX);
    printf("unsigned double minimum: %f\n", 0.0);
    printf("unsigned double maximum: %f\n", DBL_MAX);


    long val = 0;


    printf("Using Computation\n");
    printf("unsigned char minimum: %hhu\n", (unsigned char)val);
    printf("unsigned char maximum: %hhu\n", (unsigned char)~val);
    printf("unsigned short minimum: %hu\n", (unsigned short)val);
    printf("unsigned short maximum: %hu\n", (unsigned short)~val);
    printf("unsigned int minimum: %u\n", (unsigned int)val);
    printf("unsigned int maximum: %u\n", (unsigned int)~val);
    printf("signed long minimum: %lu\n", val);
    printf("signed long maximum: %lu\n", (unsigned long)~val);

    printf("signed char minimum: %hhd\n", ~(((unsigned char)~val) >> 1));
    printf("signed char maximum: %hhd\n", (((unsigned char)~val) >> 1));
    printf("signed short minimum: %hd\n", ~(((unsigned short)~val) >> 1));
    printf("signed short maximum: %hd\n", (((unsigned short)~val) >> 1));
    printf("signed int minimum: %d\n", ~(((unsigned int)~val) >> 1));
    printf("signed int maximum: %d\n", (((unsigned int)~val) >> 1));
    printf("signed long minimum: %ld\n", ~(((unsigned long)~val) >> 1));
    printf("signed long maximum: %ld\n", (((unsigned long)~val) >> 1));
    

    return 0;
}

