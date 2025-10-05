#include <stdio.h>

int main() {

    int number,sum=0,check;

    printf("Enter number to check it is perfect or not: ");
    scanf(" %d",&number);

    for(int i = 1;i<number;i++){
        check=number%i;
        if(check==0){
            sum=sum+i;
        }
    }
    if (sum==number){
        printf("%d is a PERFECT number!\n",number);
    }
    else{
        printf("%d is NOT a perfect number!\n",number);
    }

    return 0;
}