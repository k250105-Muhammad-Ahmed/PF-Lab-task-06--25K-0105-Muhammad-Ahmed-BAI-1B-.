#include <stdio.h>

int main() {

    int number,result,i,count=0;

    printf("Enter number to check it is prime: ");
    scanf(" %d",&number);

    if (number<=1){
        printf("%d is not a prime number\n",number);
        return 0;
    }

    for (i =1;i<=number;i++){
        result=number%i;
        if (result==0){
            count++;
        }
    }
    if (count>2){
        printf("%d is not a prime number\n",number);
    }
    else{
        printf("%d is a prime number\n",number);
        }

    return 0;
}
