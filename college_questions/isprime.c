#include <stdio.h>
#include <string.h>


char* isprime(int num,int *temp){
    // printf("temp%d\n",*temp);
    if (num==1|| num==0){
        return "Not prime";
    }
    if (*temp==1){
        return "Prime";
    }
    if (num % *temp ==0){
        // printf("%d ",*temp);
        return "Not Prime";
    }
    // printf("%d\n",*temp);
    *temp-=1;
    return isprime(num,temp);
}
int main()
{
    int n=132455;
    int temp = n-1;
    // printf("temp is%d\n",temp);
	printf("%s",isprime(n,&temp));
// 	printf("%d",n);
	return 0;
}
