#include<stdio.h>
int main(){
    int n,i,seen[1000]={0};
    scanf("%d",&n);
    int nums[n];
    for(i=0;i<n;i++){
        scanf("%d",&nums[i]);
        if(seen[nums[i]]==1){
            printf("%d",nums[i]);
            return 0;
        }
        seen[nums[i]]=1;
    }
    return 0;
}
