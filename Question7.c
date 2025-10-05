#include <stdio.h>

int main() {

    int number=0,first,aft,i;

    printf("Enter number to n!: ");
    scanf(" %d",&number);

    if(number<0){
        printf("Error! Factorial of a negative number doesn't exist.\n");
        return 0;
    }
    if(number==0){
        printf("Factorial of 0 is 1\n");
        return 0;
    }
    if(number==1){
        printf("Factorial of 1 is 1\n");
        return 0;
    }
        
    for(i=0;i<=number;i++){
        first=i;
        if(i==0){
            aft=1;
        }
        else{
            aft=first*aft;
        }
    }
    printf("Factorial of %d is %d\n",number,aft);

    return 0;
}
