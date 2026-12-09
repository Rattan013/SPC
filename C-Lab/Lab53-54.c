#include <stdio.h>
struct Distance {
int feet;
float inch;
};
int main(void)
{
struct Distance a, b, s;
printf("First distance (feet inch): ");
scanf("%d %f", &a.feet, &a.inch);
printf("Second distance (feet inch): ");
scanf("%d %f", &b.feet, &b.inch);
s.feet = a.feet + b.feet;
s.inch = a.inch + b.inch;
while (s.inch >= 12) {
s.inch -= 12;
s.feet++;
}
printf("Sum = %d ft %.2f in\n", s.feet, s.inch);
return 0;
}