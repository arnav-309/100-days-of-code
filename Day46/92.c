#include<stdio.h>
int main(){
    char s[100];
    int i,j;
    printf("Enter the String\n");
    gets(s);
    for(i=0;s[i]!='\0';i++)
        if(s[i]>='a'&&s[i]<='z')
            for(j=i+1;s[j]!='\0';j++)
                if(s[i]==s[j]){
                    printf("%c",s[i]);
                    return 0;
                }
    return 0;
}
