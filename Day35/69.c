#include<stdio.h>
int main(){
    int i,a[5],max1,max2;
    for(i=0;i<5;i++)
        scanf("%d",&a[i]);
    max1=max2=a[0];
    for(i=1;i<5;i++){
        if(a[i]>max1){
            max2=max1;
            max1=a[i];
        }
        else if(a[i]>max2&&a[i]!=max1)
            max2=a[i];
    }
    printf("%d",max2);
    return 0;
}
