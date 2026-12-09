#include <stdio.h>
int main(void)
{
int a[10][10], b[10][10], r1, c1, r2, c2, i, j, k;
printf("Rows and columns of A and B (max 10): ");
scanf("%d %d %d %d", &r1, &c1, &r2, &c2);
if (c1 != r2 || r1 < 1 || r1 > 10 || c1 < 1 || c1 > 10 || c2 < 1 || c2 >
10) {
printf("Invalid sizes\n");
return 1;
}
printf("Enter A then B: ");
for (i = 0; i < r1; i++)
for (j = 0; j < c1; j++) scanf("%d", &a[i][j]);
for (i = 0; i < r2; i++)
for (j = 0; j < c2; j++) scanf("%d", &b[i][j]);
for (i = 0; i < r1; i++) {
for (j = 0; j < c2; j++) {
int sum = 0;
for (k = 0; k < c1; k++) sum += a[i][k] * b[k][j];
printf("%d ", sum);
}
printf("\n");
}
return 0;
}