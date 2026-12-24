#include <stdio.h>
int main () {
    double t;
    printf("sicaklik derece kaç:");
    scanf("%lf",&t);
    if (t<0)
    printf("below freezing point\n");
    else if(t>0) printf ("above freezing point\n");
    else  printf ("At freezing point\n");
    return 0;
}