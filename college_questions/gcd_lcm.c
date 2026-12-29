#include <stdio.h>
int main(void) {
    int n1,n2,gcd,lcm;
    printf("Enter the numbers :");
    scanf("%d %d",&n1,&n2);
    int n=(n1 <=n2) ? n1:n2;
    int m =(n1>=n2)?n1:n2;
    for (int i=1;i<n;i++){
        if (n1%i==0&&n2%i==0){
            gcd=i;
        }
    }
    if(m%n==0||m==n){
        lcm=m;
    }
    else {
        int k =m;
        while(!(k%n1==0&&k%n2==0)){
            k+=1;
        }
        lcm=k;
    }
    printf("%d ",gcd);
    printf("%d",lcm);
    return 0;
}