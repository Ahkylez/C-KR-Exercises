/*
Exercise 1-19. Write a function reverse(s) that reverses the 
character string s. Use it to write a program that reverses 
its input a line at a time.
*/
#include <stdio.h>
#define MAXLINE 1000

int get_line(char line[], int maxline);
void copy(char to[], char from[]);
void reverse(char orignal[]);

int main() {
    char line[MAXLINE];
    int len;
    len = get_line(line, MAXLINE);
    reverse(line);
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

void reverse(char s[]){
    int i = 0;
    int j = 0;
    char temp;

    while (s[j] != '\0'){
        ++j;
    }
    --j;
    if (j >=0 && s[j] == '\n'){
        --j;
    }
    while (i < j) {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
        ++i;
        --j;
    }
}

void copy(char to[], char from[]){
    int i;

    i = 0;
    while((to[i] = from[i])!= '\0'){
        ++i;
    }
}