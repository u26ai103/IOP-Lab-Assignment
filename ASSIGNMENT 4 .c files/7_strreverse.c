#include<stdio.h>
#include<string.h>
int main(){
    char str[100], str2[100], temp;
    printf("Enter a string : ");
    fgets(str, 100, stdin);
    int len=strlen(str);
    for(int i=0;i<len;i++){
        *(str2+len-i-1)=*(str+i);
    }
    fputs(str2, stdout);
}