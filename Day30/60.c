#include<stdio.h>
int main(){
    int i,a[5],pos=0,neg=0,zero=0;
    for(i=0;i<5;i++){
        scanf("%d",&a[i]);
        if(a[i]>0)
            pos++;
        else if(a[i]<0)
            neg++;
        else
            zero++;
    }
    printf("Positive=%d, Negative=%d, Zero=%d",pos,neg,zero);
    return 0;
}
