#include<stdio.h>
int main(){
    int i,a[5],key,found=0;
    for(i=0;i<5;i++)
        scanf("%d",&a[i]);
    scanf("%d",&key);
    for(i=0;i<5;i++){
        if(a[i]==key){
            printf("Found at index %d",i);
            found=1;
            break;
        }
    }
    if(found==0)
        printf("-1");
    return 0;
}
