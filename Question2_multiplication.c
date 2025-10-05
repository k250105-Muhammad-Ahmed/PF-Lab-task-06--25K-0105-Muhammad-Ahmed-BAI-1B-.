#include <stdio.h>
#include <stdlib.h>
int main(){

    int multiplicand, factor,i;

    printf("Enter multiplicand and factor: ");
    scanf("%d %d", &multiplicand, &factor);

    if (factor == 0){ 
        printf("0");    
        return 0;
    }
    if (multiplicand == 0){ 
        printf("0");    
        return 0;
    }

    int product = multiplicand;
    for ( i = 1; i < abs(factor); ++i) {
        product += multiplicand;
    }

    product=factor >= 0 ? product : -product;

    printf("%d", product);

        return 0;
}
