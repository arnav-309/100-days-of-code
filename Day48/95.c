#include<stdio.h>
#include<string.h>
int main(){
    char s1[100],s2[100],temp[200];
    printf("Enter the String\n");
    gets(s1);
    printf("Enter the String\n");
    gets(s2);
    if(strlen(s1)!=strlen(s2)){
        printf("Not rotation");
        return 0;
    }
    strcpy(temp,s1);
    strcat(temp,s1);
    if(strstr(temp,s2)!=NULL)
        printf("Rotation");
    else
        printf("Not rotation");
    return 0;
}
