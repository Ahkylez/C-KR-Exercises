/*
Exercise 1-18. Write a program to remove trailing blanks and 
tabs from each line of input, and to delete entirely blank lines.
*/
#include <stdio.h>
#define MAXLINE 1000

int get_line(char line[], int maxline);

int main() {
    char line[MAXLINE];
    int len;
    len = get_line(line, MAXLINE);
    for (int i = 0; i < len; ++i){
        printf("%c", line[i]);
    }
    return 0;
}

int get_line(char s[], int lim){
    int c, i;
    
    for (i=0; i < lim-1 && (c=getchar())!=EOF && c!='\n'; ++i){
        if (i > 0 && ((c == ' ' || c == '\t') && (s[i-1] == ' '|| s[i-1] == '\t'))){
            --i;
        }
        else {
            s[i] = c;
        }
    }
    if (c == '\n') { 
        s[i] = c;
        ++i;
    }

    s[i] = '\0';
    return i;
}