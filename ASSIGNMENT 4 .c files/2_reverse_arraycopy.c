#include<stdio.h>
#include<stdlib.h>
int main(){
    int *n;
    int *a;
    int i, j, k;
    printf("Enter numbers : \n");
    scanf("%d", n);
    a=(int*)calloc((*n),sizeof(int));
    for(i=0;i<(*n);i++){
        printf("%d.\t", i+1);
        scanf("%d", (a+i));
    }
    int *b;
    b=(int*)calloc((*n),sizeof(int));
    for(i=0;i<(*n);i++){
        *(b+(*n)-i-1)=*(a+i);
    }
    printf("\n");
    for(i=0;i<(*n);i++){
        printf("%d.\t%d\n", i+1, *(b+i));
    }
    free(a);
    free(b);
}