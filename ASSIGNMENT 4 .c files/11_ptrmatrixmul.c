#include<stdio.h>
#include<stdlib.h>
int main(){
    int *a[3], *b[3], *c[3];
    for(int i=0;i<3;i++){
        a[i]=(int*)calloc(3,sizeof(int));
        b[i]=(int*)calloc(3,sizeof(int));
        c[i]=(int*)calloc(3,sizeof(int));
    }
    printf("Enter elements of Matrix 'A' ->\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            scanf("%d", *(a+i)+j);
        }
        printf("\n");
    }

    printf("Enter elements of Matrix 'B' ->\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            scanf("%d", *(b+i)+j);
        }
        printf("\n");
    }

    printf("MULTIPLICATION OF MATRIX 'A' AND 'B' ->\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            *(*(c+i)+j)=0;
            for(int k=0;k<3;k++){
                *(*(c+i)+j)+=(*(*(a+i)+k))*(*(*(b+k)+j));
            }
            printf("%d\t", *(*(c+i)+j));
        }
        printf("\n");
    }

    for(int i=0;i<3;i++){
        free(a[i]);
        free(b[i]);
        free(c[i]);
    }

}