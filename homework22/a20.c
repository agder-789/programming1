#include <stdio.h>
int main() {
    long long n;
    scanf("%lld", &n);
    if (n < 0) n = -n;
    int count = (n == 0) ? 1 : 0;
    while (n > 0) { count++; n /= 10; }
    printf("Digits = %d\n", count);
  
    return 0;
}
