#include <stdio.h>
int main(void)
{
int i, j;
/* (a) left aligned */
for (i = 1; i <= 6; i++) {
for (j = 1; j <= i; j++) printf("*");
printf("\n");
}
printf("\n");
/* (b) right aligned */
for (i = 1; i <= 6; i++) {
for (j = 1; j <= 6 - i; j++) printf(" ");
for (j = 1; j <= i; j++) printf("*");
printf("\n");
}
return 0;
}
