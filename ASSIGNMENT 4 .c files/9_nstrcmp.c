#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main(){
    int n;
    printf("Enter the number of strings : ");
    scanf("%d", &n);
    getchar();
    
    char **str;
    char *temp;
    str=(char**)calloc(n,sizeof(char*));
    for(int i=0;i<n;i++){
        str[i]=(char*)calloc(20,sizeof(char));
    }
    int i, j;
    for(i=0;i<n;i++){
        fgets(*(str+i), 20, stdin);
        strupr(str[i]);
    }
    for(j=0;j<n;j++){
        for(i=0;i<n-1;i++){
            if(strcmp(*(str+i),*(str+i+1))>0){
                temp=*(str+i);
                *(str+i)=*(str+i+1);
                *(str+i+1)=temp;
            }
        }
    }
    printf("\nAfter Sort -->\n");
    for(i=0;i<n;i++){
        fputs(*(str+i),stdout);
    }
    free(str);
}