#include<stdio.h>
int main(){
    int i, n, p, r=1, c;
    printf("enter a number : ");
    scanf("%d", &n);
    printf("Enter power >=2 : ");
    scanf("%d", &p);
    int *x=&n;
    int *y=&p;
    for(i=1;i<=*y;i++){
        r= r*(*x);
    }
    printf("Square = %d", r);
    c = n * n * n;
    printf("\nCube = %d", c);
}