#include<stdio.h>
int main(){
    int m,n,i,j,k;
    scanf("%d %d",&m,&n);
    int a[m][n];
    for(i=0;i<m;i++)
        for(j=0;j<n;j++)
            scanf("%d",&a[i][j]);
    for(k=0;k<m+n-1;k++){
        if(k%2==0){
            for(i=m-1;i>=0;i--)
                for(j=0;j<n;j++)
                    if(i+j==k)
                        printf("%d ",a[i][j]);
        }else{
            for(i=0;i<m;i++)
                for(j=n-1;j>=0;j--)
                    if(i+j==k)
                        printf("%d ",a[i][j]);
        }
    }
    return 0;
}
