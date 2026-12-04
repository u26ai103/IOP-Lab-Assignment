#include<stdio.h>
struct data{
    int number;
    char name[20];
    int pay;
}employee[50];
struct data *ptr[50];

int main(){
    printf("Enter the number of employees : ");
    int n;
    scanf("%d", &n);
    printf("Enter employee details -->\n");
    for(int i=0;i<n;i++){
        printf("%d.\nNumber : ", i+1);
        scanf("%d", &employee[i].number);
        getchar();
        printf("Name : ");
        fgets(employee[i].name,20,stdin);
        printf("Pay : ");
        scanf("%d", &employee[i].pay);
        getchar();
    }

    for(int i=0;i<n;i++){
        ptr[i]=&employee[i];
    }
    printf("\nEmployee details -->\n");

    for(int i=0; i<n; i++)
    {
        printf("%d.\n", i+1);
        printf("Number : %d\n", ptr[i]->number);
        printf("Name : ");
        fputs(ptr[i]->name, stdout);
        printf("Pay : %d\n\n", ptr[i]->pay);
    }
}