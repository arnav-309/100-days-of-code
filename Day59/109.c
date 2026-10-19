#include<stdio.h>
int main(){
    int n,k,i,j,sum=0,max;
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++)
        scanf("%d",&arr[i]);
    scanf("%d",&k);
    for(i=0;i<=n-k;i++){
        for(j=i;j<i+k;j++)
            sum=sum+arr[j];
        if(i==0||sum>max)
            max=sum;
    }
    printf("%d",max);
    return 0;
}
