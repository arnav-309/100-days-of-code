#include<stdio.h>
int main(){
    char s[100],str[100];
    int i,j=0,len=0;
    printf("Enter the String \n");
    gets(s);
    while(s[len]!='\0')
        len++;
    for(i=len-1;i>=0;i--){
        str[j]=s[i];
        j++;
    }
    s[j]='\0';
    str[j]='\0';
    printf("%s",str);
    if(str==s)
    printf("\nPalindrome");
    else
    printf("\nNot palindrome");
    return 0;
}
