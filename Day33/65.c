#include<stdio.h>
int main(){
    int i,a[5],key,low=0,high=4,mid,found=0;
    for(i=0;i<5;i++)
        scanf("%d",&a[i]);
    scanf("%d",&key);
    while(low<=high){
        mid=(low+high)/2;
        if(a[mid]==key){
            printf("Found at index %d",mid);
            found=1;
            break;
        }
        else if(a[mid]<key)
            low=mid+1;
        else
            high=mid-1;
    }
    if(found==0)
        printf("-1");
    return 0;
}
