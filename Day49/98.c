#include<stdio.h>
int main(){
    char s[100];
    int i,lastSpace=-1;
    printf("Enter the String\n");
    gets(s);
    for(i=0;s[i]!='\0';i++)
        if(s[i]==' ')
            lastSpace=i;
    if(s[0]!=' '&&lastSpace>0)
        printf("%c.",s[0]);
    for(i=0;i<lastSpace;i++)
        if(s[i]==' '&&s[i+1]!=' ')
            printf("%c.",s[i+1]);
    printf(" ");
    for(i=lastSpace+1;s[i]!='\0';i++)
        printf("%c",s[i]);
    return 0;
}
