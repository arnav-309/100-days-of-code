#include<stdio.h>
int main(){
    int m,n,i,j,a[10][10],sum=0;
    scanf("%d %d",&m,&n);
    for(i=0;i<m;i++)
        for(j=0;j<n;j++){
            scanf("%d",&a[i][j]);
            sum=sum+a[i][j];
        }
    printf("%d",sum);
    return 0;
}
