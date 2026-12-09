#include <stdio.h>
int main(void)
{
int n;
unsigned long long a = 0, b = 1;
printf("Number of terms (up to 90): ");
scanf("%d", &n);
for (int i = 0; i < n && i < 90; i++) {
printf("%llu ", a);
unsigned long long next = a + b;
a = b;
b = next;
}
printf("\n");
return 0;
}
