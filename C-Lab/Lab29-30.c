#include <stdio.h>
#include <ctype.h>
int main(void)
{
char ch;
int n;
printf("Enter an alphabet: ");
scanf(" %c", &ch);
if (!isalpha((unsigned char)ch))
printf("Not an alphabet\n");
else
switch (tolower((unsigned char)ch)) {
case 'a': case 'e': case 'i': case 'o': case 'u':
printf("Vowel\n"); break;
default: printf("Consonant\n");
}
printf("Enter a number: ");
scanf("%d", &n);
switch ((n > 0) - (n < 0)) {
case 1: printf("Positive\n"); break;
case -1: printf("Negative\n"); break;
default: printf("Zero\n");
}
return 0;
}