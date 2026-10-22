#include<stdio.h>
int main(){
    int n,i,currSum,maxSum;
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++)
        scanf("%d",&arr[i]);
    currSum=arr[0];
    maxSum=arr[0];
    for(i=1;i<n;i++){
        if(currSum+arr[i]>arr[i])
            currSum=currSum+arr[i];
        else
            currSum=arr[i];
        if(currSum>maxSum)
            maxSum=currSum;
    }
    printf("%d",maxSum);
    return 0;
}
