#include<stdio.h>
int main(){
    char s[100];
    int i;
    printf("Enter the String\n");
    gets(s);
    if(s[0]!=' ')
        printf("%c.",s[0]);
    for(i=0;s[i]!='\0';i++)
        if(s[i]==' '&&s[i+1]!=' '&&s[i+1]!='\0')
            printf("%c.",s[i+1]);
    return 0;
}
