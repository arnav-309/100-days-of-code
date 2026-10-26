#include<stdio.h>
int main(){
    char s[100],t[100];
    int i,count1[26]={0},count2[26]={0},flag=1;
    printf("Enter the String\n");
    gets(s);
    printf("Enter the String\n");
    gets(t);
    for(i=0;s[i]!='\0';i++)
        count1[s[i]-'a']++;
    for(i=0;t[i]!='\0';i++)
        count2[t[i]-'a']++;
    for(i=0;i<26;i++)
        if(count1[i]!=count2[i])
            flag=0;
    if(flag==1)
        printf("Anagram");
    else
        printf("Not Anagram");
    return 0;
}
