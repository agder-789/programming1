#include <stdio.h>
int main () {
    int n;
    printf("enter your integer");
    scanf("%d",&n);
    for (int i = n; i >= 1; i--) {
        printf("%d\n", i);
    }
    return 0;
}
