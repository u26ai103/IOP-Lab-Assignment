#include<stdio.h>
#include<stdlib.h>
int main(){
    int *arr, n;
    printf("Enter the number of integers : ");
    scanf("%d", &n);
    arr=(int*)calloc(n,sizeof(int));
    int i, k, j=0;
    for(i=0;i<n;i++){
        printf("%d.\t",i+1);
        scanf("%d", arr+i);
    }
    int max=arr[0];
    for(i=0;i<n;i++){
        if(*(arr+i)>max){
            max=*(arr+i);
        }
    }
    for(i=0;i<n;i++){
        if(*(arr+i)==max){
            j++;
        }
    }
    printf("Biggest number is : %d\nand its occurence is : %d", max, j);
}