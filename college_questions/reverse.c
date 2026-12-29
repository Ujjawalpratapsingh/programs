#include <stdio.h>
void reverse(int num,int *rev){
    if (num==0){
        return ;
    }
    int digit =num %10;
    num/=10;
    *rev = (*rev) * 10 +digit;
    // printf("%d\n",digit);
    // printf("%d \n",*rev);
    reverse(num,rev);
}
int main(void) {
    int n=0;
    reverse(2345,&n);
    printf("%d",n);
    return 0;
}
