#include <stdio.h>
int main(void)
{
int a, b, c;
printf("Enter two integers (second not zero): ");
scanf("%d %d", &a, &b);
if (b == 0) return 1;
printf("Arithmetic: %d %d %d %d %d\n", a+b, a-b, a*b, a/b, a%b);
printf("Relational: %d %d %d %d\n", a>b, a<b, a==b, a!=b);
printf("Logical: %d %d %d\n", a&&b, a||b, !a);
c = a;
c += b;
printf("Assignment c += b: %d\n", c);
printf("Pre-increment: %d\n", ++c);
printf("Post-decrement: %d\n", c--);
printf("After decrement: %d\n", c);
printf("Bitwise: %d %d %d %d %d %d\n", a&b, a|b, a^b, ~a, a<<1, a>>1);
return 0;
}
