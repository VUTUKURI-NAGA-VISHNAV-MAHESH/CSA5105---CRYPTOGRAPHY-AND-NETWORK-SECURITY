
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char plaintext[100], key[100];
    int i, j = 0;

    printf("Enter plaintext: ");
    fgets(plaintext, sizeof(plaintext), stdin);

    printf("Enter key: ");
    scanf("%99s", key);

    printf("\nEncrypted text: ");

    for (i = 0; plaintext[i] != '\0'; i++) {
        if (isalpha(plaintext[i])) {
            char ch = toupper(plaintext[i]);
            int p = ch - 'A';
            int k = toupper(key[j % strlen(key)]) - 'A';

            char encrypted = (p + k) % 26 + 'A';
            printf("%c", encrypted);

            j++;
        } else {
            printf("%c", plaintext[i]);
        }
    }

    printf("\n");
    return 0;
}
