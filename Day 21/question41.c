//Q41: Write a program to swap the first and last digit of a number.

/*
Sample Test Cases:
Input 1:
1234
Output 1:
4231

Input 2:
1001
Output 2:
1001

*/
#include <stdio.h>
int main(){
    int s=0,b,a,n,c,new;
    printf("Enter a number");
    scanf("%d",&n);
    a=n%10;
    b=n;
    n=n/10;
    while (n>0)
    {
        s=s+n%10;
        s=s*10;
        n=n/10;
    }
    s=s/10;
    c=s%10;
    s=s/10;
    printf("%d%d%d",a,s,c);
    return 0;
}