#include <stdio.h>

void squeeze(char s1[], char s2[]);
int any(char s1[], char s2[]);


int main(){
    char s1[] = "Hello World";
    char s2[] = "W";

    // squeeze(s1, s2);
    // printf("%s\n",s1);
    printf("%d\n",any(s1, s2));

    return 0;
}

void squeeze(char s1[], char s2[]){
    int i, j;
    int k;
    for (i = j = 0; s1[i] != '\0'; i++){
        for (k = 0; s2[k] != '\0' && s2[k] != s1[i]; k++);
        if (s2[k] == '\0'){ 
            s1[j++] = s1[i];
        }
    }
    s1[j] = '\0';
}

int any(char s1[], char s2[]){
    int i, j;

    for (i = 0; s1[i] != '\0'; i++){
        for (j = 0; s2[j] != '\0'; j++){
            if (s1[i] == s2[j]){
                return i;
            }
        }
    }
    return -1;
}