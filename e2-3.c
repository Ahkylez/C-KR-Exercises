#include <stdio.h>
#include <ctype.h>

int htoi(char s[]);
int atoi(char s[]);

int main(){
    printf("%d", htoi("AF15"));
    return 0;
}

int atoi(char s[]){
    int i, n;

    n = 0;
    for (i = 0; isdigit(s[i]); ++i){
        n = 10 * n + (s[i] - '0');
    }
    return n;
}


int htoi(char s[]){
    int i, n;

    n = 0;
    for (i = 0; isdigit(s[i]) || (s[i] >= 'A' && s[i] <= 'F'); ++i){
        if (isdigit(s[i])){
            n = 16 * n + (s[i] - '0');
        }
        else {
            n = 16 * n + (s[i] - 'A' + 10);
        }
    }
    return n;
}
