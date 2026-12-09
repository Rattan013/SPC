#include <stdio.h>
int total = 50;
void counter(void)
{
auto int a = 0;
static int s = 0;
a++;
s++;
printf("auto = %d, static = %d\n", a, s);
}
int main(void)
{
extern int total;
for (register int i = 0; i < 3; i++)
counter();
printf("extern total = %d\n", total);
return 0;
}