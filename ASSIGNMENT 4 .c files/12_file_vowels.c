#include<stdio.h>
int main(){
    FILE *fp;
    fp=fopen("12.txt","r");
    char ch;
    int ca=0,ci=0,co=0,cu=0,ce=0;
    while(1){
        ch=fgetc(fp);
        switch(ch){
            case 'a':
                ca++;
                break;
            case 'e':
                ce++;
                break;
            case 'i':
                ci++;
                break;
            case 'o':
                co++;
                break;
            case 'u':
                cu++;
                break;
        }
        if(ch==EOF){
            break;
        }
        printf("%c", ch);
    }
    printf("\n\nNumber of a : %d", ca);
    printf("\n\nNumber of e : %d", ce);
    printf("\n\nNumber of i : %d", ci);
    printf("\n\nNumber of o : %d", co);
    printf("\n\nNumber of u : %d", cu);

    fclose(fp);
}