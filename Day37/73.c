#include<stdio.h>
int main(){
    int m,n,i,j,a[10][10],rowSum[10];
    scanf("%d %d",&m,&n);
    for(i=0;i<m;i++){
        rowSum[i]=0;
        for(j=0;j<n;j++){
            scanf("%d",&a[i][j]);
            rowSum[i]=rowSum[i]+a[i][j];
        }
    }
    for(i=0;i<m;i++)
        printf("%d ",rowSum[i]);
    return 0;
}
