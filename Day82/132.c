#include<stdio.h>
#include<string.h>
enum traffic{RED,YELLOW,GREEN};
int main(){
    char s[20];
    enum traffic light;
    printf("Enter the String\n");
    gets(s);
    if(strcmp(s,"RED")==0)
        light=RED;
    else if(strcmp(s,"YELLOW")==0)
        light=YELLOW;
    else if(strcmp(s,"GREEN")==0)
        light=GREEN;
    if(light==RED)
        printf("Stop");
    else if(light==YELLOW)
        printf("Wait");
    else if(light==GREEN)
        printf("Go");
    return 0;
}
