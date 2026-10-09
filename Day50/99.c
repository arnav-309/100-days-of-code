#include<stdio.h>
int main(){
    char s[20];
    int i,m;
    char months[12][4]={"Jan","Feb","Mar","Apr","May","Jun","Jul","Aug","Sep","Oct","Nov","Dec"};
    printf("Enter the String\n");
    gets(s);
    m=(s[3]-'0')*10+(s[4]-'0');
    printf("%c%c-%s-",s[0],s[1],months[m-1]);
    for(i=6;s[i]!='\0';i++)
        printf("%c",s[i]);
    return 0;
}
