#include <stdio.h>
int main(void)
{
int n, t, digits = 0;
long long sum = 0;
printf("Enter a non-negative number: ");
scanf("%d", &n);
for (t = n; t > 0; t /= 10) digits++;
for (t = n; t > 0; t /= 10) {
long long power = 1;
for (int i = 0; i < digits; i++) power *= t % 10;
sum += power;
}
printf(sum == n ? "Armstrong\n" : "Not Armstrong\n");
return 0;
}
