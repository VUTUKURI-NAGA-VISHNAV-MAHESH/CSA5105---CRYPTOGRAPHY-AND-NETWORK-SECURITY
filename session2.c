
#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char plaintext[100];
    char key[27] = "QWERTYUIOPASDFGHJKLZXCVBNM";
    int i;

    printf("Enter plaintext: ");
    fgets(plaintext, sizeof(plaintext), stdin);

    printf("\nEncrypted text: ");

    for (i = 0; plaintext[i] != '\0'; i++) {
        if (isupper(plaintext[i])) {
            printf("%c", key[plaintext[i] - 'A']);
        }
        else if (islower(plaintext[i])) {
            printf("%c", tolower(key[plaintext[i] - 'a']));
        }
        else {
            printf("%c", plaintext[i]);
        }
    }

    printf("\n");
    return 0;
}
