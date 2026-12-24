#include <stdio.h>
int main () {
    double f;
    scanf("%lf",&f);
    double c= (f-32.0)*5.0/9.0;
    printf("c= %.2lf\n",c);

   
    return 0;
}