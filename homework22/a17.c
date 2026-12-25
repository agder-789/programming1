#include <stdio.h> 
int main ()
{
    int n;
    double s=0.0;
    printf("enter n:");
    scanf("%d", &n);
    for( int i=2; i<=n; i+=2) {
        s+=1.0/i;
    }
    printf("s=%.4f\n",s);
    
    return 0;
}