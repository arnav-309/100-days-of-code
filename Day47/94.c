#include<stdio.h>
int main(){
    char s[100],word[100],longest[100];
    int i,j=0,max=0;
    printf("Enter the String\n");
    gets(s);
    for(i=0;;i++){
        if(s[i]!=' '&&s[i]!='\0'){
            word[j]=s[i];
            j++;
        }else{
            word[j]='\0';
            if(j>max){
                max=j;
                int k;
                for(k=0;k<=j;k++)
                    longest[k]=word[k];
            }
            j=0;
            if(s[i]=='\0')
                break;
        }
    }
    printf("%s",longest);
    return 0;
}
