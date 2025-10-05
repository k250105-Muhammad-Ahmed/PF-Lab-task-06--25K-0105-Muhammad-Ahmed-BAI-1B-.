#include <stdio.h>

int main() {

    int n,current,i;
    int pre=1,aft=0;

    printf("Enter number of elements: ");
    scanf(" %d",&n);

    if(n==0){
        printf("Fibonacci Series: \n");
        printf("%d\n",aft);
        return 0;
    }

    if(n==1){
        printf("Fibonacci Series: \n");
        printf("%d\n",aft);
        return 0;
    }

    printf("Fibonacci Series: \n");

    printf("%d\n", aft);

    for ( i=0;i<n;i++){

        current=pre+aft;
        pre=aft;
        aft=current;
        printf("%d\n",current);
        
    }

    return 0;
}
