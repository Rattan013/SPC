#include <stdio.h>
int main(void)
{
unsigned long long n, t;
int count = 0;
printf("Enter a non-negative number: ");
scanf("%llu", &n);
t = n;
do { count++; t /= 10; } while (t);
printf("Digits = %d\nReverse = ", count);
t = n;
do { printf("%llu", t % 10); t /= 10; } while (t);
printf("\n");
return 0;
}