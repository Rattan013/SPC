#include <stdio.h>
int main(void)
{
int n, i, j;
float m[100], total = 0, high, low;
printf("Number of students (1-100): ");
scanf("%d", &n);
if (n < 1 || n > 100) return 1;
printf("Enter marks: ");
for (i = 0; i < n; i++) {
scanf("%f", &m[i]);
total += m[i];
}
high = low = m[0];
for (i = 1; i < n; i++) {
if (m[i] > high) high = m[i];
if (m[i] < low) low = m[i];
}
printf("Total %.2f Average %.2f High %.2f Low %.2f\n", total, total / n,
high, low);
int a[2][2], b[2][2];
printf("Enter two 2x2 matrices: ");
for (i = 0; i < 2; i++)
for (j = 0; j < 2; j++) scanf("%d", &a[i][j]);
for (i = 0; i < 2; i++)
for (j = 0; j < 2; j++) scanf("%d", &b[i][j]);
printf("Sum:\n");
for (i = 0; i < 2; i++) {
for (j = 0; j < 2; j++) printf("%d ", a[i][j] + b[i][j]);
printf("\n");
}
return 0;
}