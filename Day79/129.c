#include<stdio.h>
int main(){
    FILE *fp;
    int num,sum=0,count=0;
    fp=fopen("numbers.txt","r");
    if(fp==NULL){
        printf("File not found");
        return 0;
    }
    while(fscanf(fp,"%d",&num)==1){
        sum=sum+num;
        count++;
    }
    fclose(fp);
    printf("Sum = %d\n",sum);
    if(count>0)
        printf("Average = %.2f",(float)sum/count);
    else
        printf("Average = 0.00");
    return 0;
}
