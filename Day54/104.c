#include<stdio.h>
int main(){
    int n,x,total,leftSum=0,ans=-1;
    scanf("%d",&n);
    total=n*(n+1)/2;
    for(x=1;x<=n;x++){
        leftSum=leftSum+x;
        if(leftSum==total-leftSum+x){
            ans=x;
            break;
        }
    }
    printf("%d",ans);
    return 0;
}
