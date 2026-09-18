#include<stdio.h>
int main(){
    int n,r,i,max=0,s=0,count[10]={0};
    scanf("%d",&n);
    while(n>0){
        r=n%10;
        count[r]++;
        n=n/10;
    }
    for(i=0;i<10;i++){
        if(count[i]>max){
            max=count[i];
            s=i;
        }
    }
    printf("%d",s);
    return 0;
}
