#include<stdio.h>
#include<string.h>
int main(){
    char str[100], *ptr[100];
    printf("Enter a string : ");
    fgets(str,100,stdin);
    int n=strlen(str), ca=0,ce=0,ci=0,co=0,cu=0;
    
    for(int i=0;i<n;i++){
        ptr[i]=&str[i];
    }

    for(int i=0; i<n; i++){
        switch(*ptr[i]){
            case 'a':
            case 'A':
                ca++;
                break;
            case 'e':
            case 'E':
                ce++;
                break;
            case 'i':
            case 'I':
                ci++;
                break;
            case 'o':
            case 'O':
                co++;
                break;
            case 'u':
            case 'U':
                cu++;
                break;
        }
    }
    if(ca>0){
        printf("\nNumber of a : %d\n", ca);
    }
    if(ce>0){
        printf("Number of e : %d\n", ce);
    }
    if(ci>0){
        printf("Number of i : %d\n", ci);
    }
    if(co>0){
        printf("Number of o : %d\n", co);
    }
    if(cu>0){
        printf("Number of u : %d\n", cu);
    }
    return 0;
}