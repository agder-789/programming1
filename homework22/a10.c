#include <stdio.h>
int main () {
    int low,high,num;
    printf("enter your numbers");
    scanf("%d\n %d\n %d\n",&low,&high,&num);
    for(int i=low; i<=high; i++) {
        if (num!=0 && i%num==0)
        printf("%d",i);
    }
    printf("\n");
    
    return 0;
}