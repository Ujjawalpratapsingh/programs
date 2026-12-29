#include <stdio.h>
char* isprime(int num,int *temp){
    if (num==1|| num==0){
        return "Not prime";
    }
    if (*temp==1){
        return "Prime";
    }
    if (num % *temp ==0){
        return "Not Prime";
    }
    *temp-=1;
    return isprime(num,temp);
}
int main()
{
    int n=132455;
    int temp = n-1;
	printf("%s",isprime(n,&temp));
	return 0;
}
