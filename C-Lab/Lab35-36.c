#include <stdio.h>
int main(void)
{
int a = 0, b = 1, n, i;
long long sum = 0;
for (i = 0; i < 10; i++) {
printf("%d ", a);
int next = a + b;
a = b;
b = next;
}
printf("\nEnter N: ");
scanf("%d", &n);
for (i = 2; i <= n; i += 2) sum += i;
printf("Even sum = %lld\n", sum);
for (i = 1; i <= 10; i++) {
if (i == 3) continue; /* skip 3 */
if (i == 8) break; /* stop at 8 */
if (i == 6) goto done; /* jump out at 6 */
printf("%d ", i);
}
done:
printf("\nLoop ended\n");
return 0;
}
