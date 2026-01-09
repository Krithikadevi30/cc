#include<stdio.h>

int main(){
    FILE*fp;
    char s[100];
    char c;

        fp =fopen("text.txt","w");
        fputs("hello world!!",fp);
        fputc('f',fp);       
        fclose(fp);


        fp =fopen("text.txt","r");
        fgets(s,45,fp);
        printf("%s",s);
        fclose(fp);

        fp=fopen("text.txt","a");
        fputs("hii this is my world",fp);
        fclose(fp);

        fp=fopen("text.txt","r+");
        fseek(fp,0,SEEK_SET);
        fprintf(fp,"new");
        fclose(fp);

}

