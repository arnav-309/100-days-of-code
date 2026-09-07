//Q43: Write a program to check if a number is a strong number.

/*
Sample Test Cases:
Input 1:
145
Output 1:
Strong number

Input 2:
123
Output 2:
Not strong number

*/
#include <stdio.h>
int main(){
    int b,f=1,sum=0,n,a;
    printf("Enter the number");
    scanf("%d",&n);
    b=n;
    while (n>0)
    {
        a=n%10;
        n=n/10;
        for (int i=a;i>0;i--)
        {
            f=f*i;
        }
        sum=sum+f;
        f=1;
    }
    if(sum==b)
        printf("Strong number");
    else
        printf("Not Strong number");
    return 0;
}