#include <stdio.h> 
int main ()
{
    long long sum=0;
    for(int i=1000; i<=2000; i+=2) {
        printf("%d", i);
        sum+=i;
    }
    printf("\ntotal sum=%lld\n",sum);
    return 0;
}