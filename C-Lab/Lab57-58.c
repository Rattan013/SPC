#include <stdio.h>
struct Employee {
int id;
char name[50]; /* array within structure */
float salary[3]; /* last three months */
};
int main(void)
{
struct Employee e[5]; /* array of structures */
int i, j;
for (i = 0; i < 5; i++) {
printf("ID, name (one word), 3 salaries: ");
scanf("%d %49s", &e[i].id, e[i].name);
for (j = 0; j < 3; j++) scanf("%f", &e[i].salary[j]);
}
for (i = 0; i < 5; i++) {
printf("%d %s:", e[i].id, e[i].name);
for (j = 0; j < 3; j++) printf(" %.2f", e[i].salary[j]);
printf("\n");
}
return 0;
}