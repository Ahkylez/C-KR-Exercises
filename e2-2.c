/*
Exercise 2-2. Write a loop equivalent to the for loop above without using && or ||.
for (i=0; i < lim-1 && (c=getchar()) != '\n' && c != EOF; ++i)  
    s[i] = c;
*/

int main(){
    for (i=0; i < lim-1; ++i){
        c = getchar();
        if (c == '\n'){
            i = lim -1;
        }
        else if (c == EOF){
            i = lim - 1;
        }
        else {
            s[i++] = c;
        }
    }
    return 0;
}