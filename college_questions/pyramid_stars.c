#include <stdio.h>
void mprint(char c,int num){
    if (num==0){
        return;
    }
    printf("%c",c);
    mprint(c,num-1);
}
int main(void) {
    int n;
    printf("Enter the number :");
    scanf("%d",&n);
    for(int i=n-1,j=1;j< 2*n;j+=2,i--){
        mprint(' ',i);
        mprint('*',j);
        mprint(' ',i);
        printf("\n");
    }
    return 0;
}