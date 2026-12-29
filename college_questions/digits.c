#include <stdio.h>
int digits(int num){
    if (num==0){
        return 0;
    }
    num/=10;
    return digits(num)+1;
}