#include<stdio.h>
int main(){
    int i,a[5],pos;
    for(i=0;i<5;i++)
        scanf("%d",&a[i]);
    scanf("%d",&pos);
    for(i=pos;i<4;i++)
        a[i]=a[i+1];
    for(i=0;i<4;i++)
        printf("%d ",a[i]);
    return 0;
}
