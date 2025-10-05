#include <stdio.h>

int main(){

    int n;
    printf("Enter range of natural number: ");
    scanf(" %d",&n);

    for(n;n>=1;n--){
        printf("%d\n",n);
    } 

    return 0;
}
