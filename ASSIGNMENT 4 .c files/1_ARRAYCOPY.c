#include<stdio.h>
int main(){
    int a[5];
    int i;
    printf("Enter numbers : ");
    for(i=0;i<5;i++){
        printf("%d.\t", i+1);
        scanf("%d", &a[i]);
    }
    int b[5];
    for(i=0;i<5;i++){
        *(b+i)=*(a+i);
    }
    for(i=0;i<5;i++){
        printf("%d.\t%d\n", i+1, b[i]);
    }
}