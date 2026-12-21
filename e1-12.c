/*
Exercise 1-12. Write a program that prints its input one word per line.
*/

/*
    If we are in a word print character.
    If on a blank space we must be out a word, print a new line.
    If we are not in word, but not blank then we must be in a word
        print the the character.
*/

#include <stdio.h>

#define IN 1
#define OUT 0

int main() {
    int c;
    int state = OUT;

    while ((c = getchar()) != EOF){
        if (state == IN){
            putchar(c);
        }
        if (c == ' ' || c == '\n' || c == '\t'){
            state = OUT;
            putchar('\n');
        } else if (state == OUT){
            state = IN;
            putchar(c);
        }
    }

    return 0;
}