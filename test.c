#include <stdio.h>

int prime(int nm)

{

    int i,isprime=1;

    for(i=2;i<nm;i++){

        if(nm%i==0){

            isprime=0;

            break;

        }

    }

    if (isprime==1){

        return nm;

    }

    isprime=1;

    return 1;

}

int main()

{

    int i,j,isprime=1,n,k=0,count=0;

    int num[100]={};

    printf("enter the value of n :");

    scanf("%d",&n);

    i=3;

    while(i<n+1){

        if (prime(i)==1){

        }

        else{

            num[k]=i;

            k+=1;

        }

        i+=1;

    }

    int sum=2;

    while(sum<n){

        for(i=0;i<k;i++){

            sum+=num[i];

            for(j=0;j<k;j++){

                if(sum==num[j]){
                    printf("%d ",num[j ]);

                    count+=1;

                    break;

                }

            }

        }

    }

    printf("%d",count);

    return 0;

}