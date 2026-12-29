#include <stdio.h>
#include <math.h>
int digits(int num){
    num/=10;
    if (num==0){
        return 1;
    }
    return digits(num)+1;
}
int armstrong(int num,int *digits){
    if (num==0){
        return 0;
    }
    int digit=num%10;
    num/=10;
    return armstrong(num,digits)+(int)pow(digit,*digits);
}
int main(void) {
    int n;
    printf("enter number :");
    scanf("%d",&n);
    int digit=digits(n);
    for (int i=0;i<n;i++){
        if (i==armstrong(i,&digit)){
            printf("%d ",i);
        }
    }
    // int sum;

    return 0;
}
