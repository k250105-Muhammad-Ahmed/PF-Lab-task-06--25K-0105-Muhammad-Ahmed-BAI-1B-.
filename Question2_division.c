#include <stdio.h>
int main() {
    int dividend, division, sum = 0, counter = 0;

    printf("Enter dividend and divisor: ");
    scanf("%d %d", &dividend, &division);

    
    if(dividend == 0){
        printf(" dividend 0");
        return 0;
    }
    if(division == 0){
        printf(" divisior 0 mathematical error");
        return 0;
    }

    int sign = 1;
    if ((dividend < 0 && division > 0) || (dividend > 0 && division < 0)) {
        sign = -1;
    }

    dividend = (dividend < 0) ? -dividend : dividend;
    division = (division < 0) ? -division : division;

    while (sum + division <= dividend) {
        sum += division;
        counter++;
    }

    printf("%d", sign * counter);

    return 0;
}
