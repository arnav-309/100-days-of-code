#include<stdio.h>
int main(){
    char s[100];
    int i;
    printf("Enter the String\n");
    gets(s);
    for(i=0;s[i]!='\0';i++)
        if(s[i]==' ')
            s[i]='-';
    printf("%s",s);
    return 0;
}