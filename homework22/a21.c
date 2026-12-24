#include <stdio.h>
int main() {
    long long n;
    scanf("%lld", &n);
    if (n < 0) n = -n;
    int last = n % 10;
    while (n >= 10) n /= 10;
    int first = n;
    printf("First = %d, Last = %d\n", first, last);
    return 0;
}
