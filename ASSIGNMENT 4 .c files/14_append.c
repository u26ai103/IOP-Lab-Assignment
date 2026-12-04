#include<stdio.h>
int main(){
    FILE *fp;
    fp=fopen("svnitstudent.dat","a");
    char ch;

    while((ch=getchar())!='$'){
        fputc(ch,fp);
    }
    fclose(fp);
}