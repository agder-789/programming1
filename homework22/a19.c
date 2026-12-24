#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    if (n == 0) { printf("0\n"); return 0; }
    int bits[64], idx = 0;
    unsigned int x = (n < 0) ? (unsigned int)(-n) : (unsigned int)n;
    while (x > 0) { bits[idx++] = x % 2; x /= 2; }
    if (n < 0) printf("-");
    for (int i = idx - 1; i >= 0; i--) printf("%d", bits[i]);
    printf("\n");
    return 0;
}
