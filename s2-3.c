#include <stdio.h>

int strlen(char s[]);

int main() {

    return 0;
}


int strlen(char s[]){
    int i;

    while (s[i] != '\0'){
        ++i;
    }
    return i;
}