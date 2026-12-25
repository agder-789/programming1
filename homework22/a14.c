#include <stdio.h>
int main () {
    int n;
    unsigned long long fact =1;
    scanf("%d",&n);
    for(int i=2; i<=n; i++){
       fact*=i;
    printf("%d! = %llu\n",n,fact); 
    }
    
    
    return 0;
}