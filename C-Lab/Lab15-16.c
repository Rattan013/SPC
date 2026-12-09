#include <stdio.h>
int main(void)
{
int a, b, c, max;
printf("Enter three numbers: ");
scanf("%d %d %d", &a, &b, &c);
max = (a > b) ? (a > c ? a : c) : (b > c ? b : c);
printf("Maximum = %d\n", max);
float f = (float)max / 2;
char ch = 'A';
printf("int to float: %.2f\n", f);
printf("float to int: %d\n", (int)f);
printf("char to int: %d\n", (int)ch);
printf("int to char: %c\n", (char)66);
return 0;
}