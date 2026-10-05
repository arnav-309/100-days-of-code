#include<stdio.h>
int main(){
    char s1[100],s2[100];
    int i,count1[256]={0},count2[256]={0},flag=1;
    printf("Enter the String\n");
    gets(s1);
    printf("Enter the String\n");
    gets(s2);
    for(i=0;s1[i]!='\0';i++)
        count1[s1[i]]++;
    for(i=0;s2[i]!='\0';i++)
        count2[s2[i]]++;
    for(i=0;i<256;i++)
        if(count1[i]!=count2[i])
            flag=0;
    if(flag==1)
        printf("Anagrams");
    else
        printf("Not anagrams");
    return 0;
}
