#include<stdio.h>
int main(){
    int n,i,total=0,leftSum=0,ans=-1;
    scanf("%d",&n);
    int nums[n];
    for(i=0;i<n;i++){
        scanf("%d",&nums[i]);
        total=total+nums[i];
    }
    for(i=0;i<n;i++){
        if(leftSum==total-leftSum-nums[i]){
            ans=i;
            break;
        }
        leftSum=leftSum+nums[i];
    }
    printf("%d",ans);
    return 0;
}
