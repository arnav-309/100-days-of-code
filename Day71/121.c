#include<stdio.h>
int main(){
    FILE *fp;
    char name[100];
    int age;
    fp=fopen("info.txt","w");
    printf("Enter Name and Age\n");
    scanf("%s %d",name,&age);
    fprintf(fp,"Name: %s, Age: %d",name,age);
    fclose(fp);
    printf("File created successfully! Data written to info.txt");
    return 0;
}
