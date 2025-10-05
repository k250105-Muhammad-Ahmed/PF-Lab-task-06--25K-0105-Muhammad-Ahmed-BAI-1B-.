#include <stdio.h>

int main() {
    int num, i;

    printf("Enter 10 numbers:\n");

    for (i = 1; i <= 10; i++) {
        printf("Number %d: ", i);
        scanf("%d", &num);

        if (num % 7 == 0) {
            printf("Divisible by 7: %d\n", num);
        }
    }

    return 0;
}
