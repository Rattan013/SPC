#include <stdio.h>
#include <string.h>

int main(void)
{
    char a[200], b[100], c[200];
    int choice, i;
    do {
        printf("\n1.strlen 2.strcat 3.strcpy 4.strcmp 5.reverse 0.exit: ");
        if (scanf("%d", &choice) != 1) break;
        if (choice < 1 || choice > 5) continue;

        printf("Enter string: ");
        scanf(" %99[^\n]", a);
        if (choice == 2 || choice == 4) {
            printf("Enter second string: ");
            scanf(" %99[^\n]", b);
        }
        switch (choice) {
            case 1: printf("Length = %zu\n", strlen(a)); break;
            case 2: strcat(a, b); printf("%s\n", a); break;
            case 3: strcpy(c, a); printf("Copy = %s\n", c); break;
            case 4: printf(strcmp(a, b) == 0 ? "Equal\n" : "Not equal\n"); break;
            case 5:
                for (i = (int)strlen(a) - 1; i >= 0; i--) putchar(a[i]);
                putchar('\n');
                break;
        }
    } while (choice != 0);
    return 0;
}