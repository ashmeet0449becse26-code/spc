#include <stdio.h>
#include <string.h>

void reverse(char word[])
{
    size_t length = strlen(word);
    for (size_t i = 0; i < length / 2; i++) {
        size_t j = length - 1 - i;
        char temp = word[i];
        word[i] = word[j];
        word[j] = temp;
    }
}

int main(void)
{
    const char first[] = "sun", second[] = "day";
    char result[sizeof first + sizeof second];
    int choice;
    puts("Words: sun, day");
    puts("1 Length | 2 Join | 3 Copy | 4 Compare | 5 Reverse | 0 Exit");
    for (;;) {
        puts("Choose an option:");
        if (scanf("%d", &choice) != 1 || choice == 0) break;
        strcpy(result, first);
        switch (choice) {
            case 1: printf("Length: %zu\n", strlen(first)); break;
            case 2: puts(strcat(result, second)); break;
            case 3: puts(result); break;
            case 4: {
                int cmp = strcmp(first, second);
                puts(cmp == 0 ? "Equal" :
                     (cmp < 0 ? "sun comes first" : "day comes first"));
                break;
            }
            case 5: reverse(result); puts(result); break;
            default: puts("Choose 0 to 5.");
        }
    }
    return 0;
}
