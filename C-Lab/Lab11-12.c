#include <stdio.h>
int main(void)
{
short s = 10;
unsigned int u = 20;
long l = 100000L;
printf("char: %zu\n", sizeof(char));
printf("short: %zu\n", sizeof(short));
printf("int: %zu\n", sizeof(int));
printf("long: %zu\n", sizeof(long));
printf("long long: %zu\n", sizeof(long long));
printf("float: %zu\n", sizeof(float));
printf("double: %zu\n", sizeof(double));
printf("long double: %zu\n", sizeof(long double));
printf("Sum = %ld\n", l + s + (long)u);
printf("Product = %u\n", u * (unsigned)s);
}