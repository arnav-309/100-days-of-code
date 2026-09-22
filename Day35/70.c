#include<stdio.h>
int main(){
    int i,j,a[5],k,temp;
    for(i=0;i<5;i++)
        scanf("%d",&a[i]);
    scanf("%d",&k);
    for(i=0;i<k;i++){
        temp=a[4];
        for(j=4;j>0;j--)
            a[j]=a[j-1];
        a[0]=temp;
    }
    for(i=0;i<5;i++)
        printf("%d ",a[i]);
    return 0;
}
