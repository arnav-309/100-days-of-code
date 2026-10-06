#include<stdio.h>
int main(){
    char s[100];
    int i,j,start=0;
    printf("Enter the String\n");
    gets(s);
    for(i=0;;i++){
        if(s[i]==' '||s[i]=='\0'){
            for(j=i-1;j>=start;j--)
                printf("%c",s[j]);
            if(s[i]==' ')
                printf(" ");
            start=i+1;
        }
        if(s[i]=='\0')
            break;
    }
    return 0;
}
