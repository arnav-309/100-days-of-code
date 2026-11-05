#include<stdio.h>
int main(){
    FILE *src,*dest;
    char sourceFile[100],destFile[100],ch;
    printf("Enter source filename\n");
    scanf("%s",sourceFile);
    printf("Enter destination filename\n");
    scanf("%s",destFile);
    src=fopen(sourceFile,"r");
    if(src==NULL){
        printf("Source file not found");
        return 0;
    }
    dest=fopen(destFile,"w");
    while((ch=fgetc(src))!=EOF)
        fputc(ch,dest);
    fclose(src);
    fclose(dest);
    printf("File copied successfully to %s",destFile);
    return 0;
}
