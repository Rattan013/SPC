#include <stdio.h>
int main(void)
{
int a[100], n, i = 0;
printf("Size (1-100): ");
scanf("%d", &n);
if (n < 1 || n > 100) return 1;
printf("Enter elements: ");
while (i < n) scanf("%d", &a[i++]);
printf("Duplicates: ");
i = 0;
while (i < n) {
int before = 0, after = 0, j = 0;
while (j < n) {
if (a[j] == a[i]) {
if (j < i) before = 1;
if (j > i) after = 1;
}
j++;
}
if (!before && after) printf("%d ", a[i]);
i++;
}
printf("\n");
return 0;
}