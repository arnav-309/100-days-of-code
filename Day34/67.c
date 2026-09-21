#include<stdio.h>
int main(){
    int i,a[6],pos,val;
    for(i=0;i<5;i++)
        scanf("%d",&a[i]);
    scanf("%d %d",&pos,&val);
    for(i=5;i>pos;i--)
        a[i]=a[i-1];
    a[pos]=val;
    for(i=0;i<6;i++)
        printf("%d ",a[i]);
    return 0;
}
