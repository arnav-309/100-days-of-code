#include<stdio.h>
int main(){
    int m,n,p,q,i,j,k,sum;
    scanf("%d %d",&m,&n);
    int a[m][n];
    for(i=0;i<m;i++)
        for(j=0;j<n;j++)
            scanf("%d",&a[i][j]);
    scanf("%d %d",&p,&q);
    int b[p][q];
    for(i=0;i<p;i++)
        for(j=0;j<q;j++)
            scanf("%d",&b[i][j]);
    for(i=0;i<m;i++){
        for(j=0;j<q;j++){
            sum=0;
            for(k=0;k<n;k++)
                sum=sum+a[i][k]*b[k][j];
            printf("%d ",sum);
        }
        printf("\n");
    }
    return 0;
}
