#include <stdio.h>
unsigned long long factorial(int n)
{
unsigned long long f = 1;
for (int i = 2; i <= n; i++) f *= i;
return f;
}
int isPrime(int n)
{
if (n < 2) return 0;
for (int i = 2; i <= n / i; i++)
if (n % i == 0) return 0;
return 1;
}
void swap(int *x, int *y)
{
int t = *x;
*x = *y;
*y = t;
}
int main(void)
{
int n, a, b;
printf("Enter n (0-20): ");
scanf("%d", &n);
if (n < 0 || n > 20) return 1;
printf("Factorial = %llu\n", factorial(n));
printf(isPrime(n) ? "Prime\n" : "Not prime\n");
printf("Enter two numbers: ");
scanf("%d %d", &a, &b);
swap(&a, &b);
printf("Swapped: %d %d\n", a, b);
return 0;
}