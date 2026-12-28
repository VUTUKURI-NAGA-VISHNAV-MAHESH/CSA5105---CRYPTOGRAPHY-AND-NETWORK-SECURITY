#include <stdio.h>
#include <string.h>

int main()
{
    char text[100];
    int a, b, i, p, c;

    printf("Enter plaintext: ");
    scanf("%s", text);

    printf("Enter values of a and b: ");
    scanf("%d %d", &a, &b);

    if (a < 0 || a > 25 || b < 0 || b > 25)
    {
        printf("Invalid key values");
        return 0;
    }

    for (i = 0; text[i] != '\0'; i++)
    {
        if (text[i] >= 'A' && text[i] <= 'Z')
        {
            p = text[i] - 'A';
            c = (a * p + b) % 26;
            text[i] = c + 'A';
        }
        else if (text[i] >= 'a' && text[i] <= 'z')
        {
            p = text[i] - 'a';
            c = (a * p + b) % 26;
            text[i] = c + 'a';
        }
    }

    printf("Encrypted text: %s", text);

    return 0;
}
