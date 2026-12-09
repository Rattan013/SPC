#include <stdio.h>
struct Complex {
float real, imag;
};
int main(void)
{
struct Complex a, b, s;
printf("First (real imag): ");
scanf("%f %f", &a.real, &a.imag);
printf("Second (real imag): ");
scanf("%f %f", &b.real, &b.imag);
s.real = a.real + b.real;
s.imag = a.imag + b.imag;
printf("Sum = %.2f %+.2fi\n", s.real, s.imag);
return 0;
}