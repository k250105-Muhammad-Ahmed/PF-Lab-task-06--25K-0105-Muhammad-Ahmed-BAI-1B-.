#include <stdio.h>

int main() {
    int first, last, num, sum = 0;
    printf("Enter number to find sum of first and last digit: ");
    scanf("%d", &num); 

    last =num%10;

    int temp = num;

    for (; temp >= 10; temp /= 10) {
    }

    first = temp;

    sum = first + last;
    printf("%d\n", sum);
    return 0;
}   
