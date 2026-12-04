#include<stdio.h>
#include<string.h>
int main(){
    char *str;
    fgets(str,100,stdin);
    int len=strlen(str), count=0;
    for(int i=0;i<len;i++){
        if(*(str+i)==' '){
            count++;
        }
    }   
    printf("Number of words in the string is : %d", count+1);
}