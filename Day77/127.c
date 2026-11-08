#include<stdio.h>
int main(){
    FILE *in,*out;
    char ch;
    in=fopen("input.txt","r");
    if(in==NULL){
        printf("File not found");
        return 0;
    }
    out=fopen("output.txt","w");
    while((ch=fgetc(in))!=EOF){
        if(ch>='a'&&ch<='z')
            ch=ch-32;
        fputc(ch,out);
    }
    fclose(in);
    fclose(out);
    printf("Converted successfully");
    return 0;
}
