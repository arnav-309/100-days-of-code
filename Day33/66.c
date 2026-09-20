#include<stdio.h>
int main(){
    int i,a[6],key;
    for(i=0;i<5;i++)
        scanf("%d",&a[i]);
    scanf("%d",&key);
    for(i=4;i>=0&&a[i]>key;i--)
        a[i+1]=a[i];
    a[i+1]=key;
    for(i=0;i<6;i++)
        printf("%d ",a[i]);
    return 0;
}
