#include <stdio.h>

int main() {     
    long b = 0;
    long nl = 0;
    long t = 0;
    long c;

    while ((c = getchar()) != EOF){
        if (c == ' '){
            ++b;
        }
        if (c == '\n'){
            ++nl;
        }
        if (c == '\t'){
            ++t;
        }
    }
    printf("Blank: %ld, New Line: %ld, Tab: %ld", b, nl, t);


}
