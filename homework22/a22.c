#include <stdio.h>
int main() {
    long long n;
    scanf("%lld", &n);
    int sign = (n < 0) ? -1 : 1;
    long long x = n * sign;
    if (x < 10) { printf("%lld\n", n); return 0; }

    long long last = x % 10, temp = x, pow10 = 1;
    while (temp >= 10) { temp /= 10; pow10 *= 10; }
    long long first = temp;
    long long middle = (x % pow10) / 10;
    long long swapped = last * pow10 + middle * 10 + first;
    printf("%lld\n", swapped * sign);
    return 0;
}
