#include<stdio.h>
int main(){
    char s[100];
    int i,count=0;
    printf("Enter the String \n");
    gets(s);
    for(i=0;s[i]!='\0';i++)
        count++;
    printf("%d",count);
    return 0;
}
