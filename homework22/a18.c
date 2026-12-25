#include <stdio.h> 
int main ()
{
   int n;
   printf("enter ytour numer");
   scanf("%d",&n);
   for(int i=1; i<=20; i++) {
    printf("%dx%d= %d\n",i,n,n*i);

    }
    return 0;
}