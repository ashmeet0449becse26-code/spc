#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char letter;
    int n;
    puts("Enter one letter and an integer:");
    if (scanf(" %c %d", &letter, &n) != 2) return 1;
    if (!isalpha((unsigned char)letter)) return 1;

    switch (tolower((unsigned char)letter)) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
            puts("Vowel"); break;
        default: puts("Consonant");
    }
    switch ((n > 0) - (n < 0)) {
        case 1:  puts("Positive"); break;
        case -1: puts("Negative"); break;
        default: puts("Zero");
    }
    return 0;
}
