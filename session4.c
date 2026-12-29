
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char text[100], key[100];
    int i, j = 0, shift;

    printf("Enter plaintext: ");
    fgets(text, sizeof(text), stdin);

    printf("Enter key: ");
    scanf("%99s", key);

    printf("Encrypted text: ");

    for (i = 0; text[i] != '\0'; i++) {
        if (isalpha(text[i])) {
            shift = toupper(key[j % strlen(key)]) - 'A';

            if (isupper(text[i]))
                printf("%c", (text[i] - 'A' + shift) % 26 + 'A');
            else
                printf("%c", (text[i] - 'a' + shift) % 26 + 'a');

            j++;
        }
        else {
            printf("%c", text[i]);
        }
    }

    return 0;
}
