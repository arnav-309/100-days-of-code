#include<stdio.h>
#include<string.h>
enum months{JAN,FEB,MAR,APR,MAY,JUN,JUL,AUG,SEP,OCT,NOV,DEC};
int main(){
    char s[10];
    enum months m;
    printf("Enter the String\n");
    gets(s);
    if(strcmp(s,"JAN")==0) m=JAN;
    else if(strcmp(s,"FEB")==0) m=FEB;
    else if(strcmp(s,"MAR")==0) m=MAR;
    else if(strcmp(s,"APR")==0) m=APR;
    else if(strcmp(s,"MAY")==0) m=MAY;
    else if(strcmp(s,"JUN")==0) m=JUN;
    else if(strcmp(s,"JUL")==0) m=JUL;
    else if(strcmp(s,"AUG")==0) m=AUG;
    else if(strcmp(s,"SEP")==0) m=SEP;
    else if(strcmp(s,"OCT")==0) m=OCT;
    else if(strcmp(s,"NOV")==0) m=NOV;
    else if(strcmp(s,"DEC")==0) m=DEC;

    if(m==FEB)
        printf("28 or 29 days");
    else if(m==APR||m==JUN||m==SEP||m==NOV)
        printf("30 days");
    else
        printf("31 days");
    return 0;
}
