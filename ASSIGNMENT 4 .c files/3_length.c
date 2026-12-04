#include<stdio.h>
int main(){
    char *str;
    int i=0, count=0, scount=0;
    printf("Enter a string with actual english!!:");
    fgets(str,100,stdin);
    while(*(str+i)!='\0' && *(str+i)!='\n'){
        count++;
        if(*(str+i)==' '){
            scount++;
        }
        i++;
    }
    printf("Length of the string is = %d", count);
    printf("Length of the string without is = %d", count-scount);
}