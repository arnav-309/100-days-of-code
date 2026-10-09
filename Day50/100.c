#include<stdio.h>
int main(){
    char s[100];
    int i,j,k,len=0;
    printf("Enter the String\n");
    gets(s);
    while(s[len]!='\0')
        len++;
    for(i=0;i<len;i++){
        for(j=i;j<len;j++){
            for(k=i;k<=j;k++)
                printf("%c",s[k]);
            if(!(i==len-1&&j==len-1))
                printf(",");
        }
    }
    return 0;
}
