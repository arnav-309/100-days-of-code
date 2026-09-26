#include<stdio.h>
int main(){
    int m,n,i,j,k=1;
    scanf("%d %d",&m,&n);
    int a[m][n];
    for(i=0;i<m;i++)
        for(j=0;j<n;j++)
            scanf("%d",&a[i][j]);
    if(m!=n)
        k=0;
    else{
        for(i=0;i<m;i++)
            for(j=i+1;j<m;j++)
                if(a[i][i]==a[j][j])
                    k=0;
    }
    if(k==1)
        printf("True");
    else
        printf("False");
    return 0;
}
