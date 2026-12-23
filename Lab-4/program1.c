#include <stdio.h>

int main()
{
    char chr;

    printf("Enter a character: ");
    scanf(" %c", &chr);

    switch (chr)
    {
        case 'a':
            printf("Vowel letter!");
            break;
        case 'e':
            printf("Vowel letter!");
            break;
        case 'i':
            printf("Vowel letter!");
            break;
        case 'o':
            printf("Vowel letter!");
            break;
        case 'u':
            printf("Vowel letter!");
            break;
        case 'A':
            printf("Vowel letter!");
            break;
        case 'E':
            printf("Vowel letter!");
            break;
        case 'I':
            printf("Vowel letter!");
            break;
        case 'O':
            printf("Vowel letter!");
            break;
        case 'U':
            printf("Vowel letter!");
            break;

        default:
            printf("Not a Vowel letter!");
    }

    return 0;
}
