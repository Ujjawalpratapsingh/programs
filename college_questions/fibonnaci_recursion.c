#include <stdio.h>
int fibonnaci(int num){
    if (num==0||num==1||num<0){
        return 0;
    }
    else if(num==2){
        return 1;
    }    return fibonnaci(num-1)+fibonnaci(num-2);
}
int main(void) {
    int n;
    printf("Enter the number :");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        printf("%d ",fibonnaci(i));
        if (i<n){
            printf(",");
        }
    }
    return 0;
}