#include <stdio.h>
void mprint(char c[2],int num){
    if(num==0){
        return;
    }
    printf("%s",c);
    mprint(c,num-1);
}
int main(void) {
    int n;
    printf("Enter the number :");
    scanf("%d",&n);
    for (int i=1;i<=n;i++){
        if (i==1||i==n){
            mprint("* ",n);
            printf("\n");
        }
        else{
            printf("*");
            mprint(" ",2*(n-1)-1);
            printf("*");
            printf("\n");
        }
    }
    return 0;
}