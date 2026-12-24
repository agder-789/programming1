#include <stdio.h>
int main () {
    double x,sum=0,product=1;
    for(int i=0 ; i<10; i++) {
        printf("enter bir num");
        scanf ("%lf",&x);
        sum+=x;
        product*=x;
    }
    printf("sum= %.2f\n prod= %.2f\n ",sum,product);
    return 0;
}