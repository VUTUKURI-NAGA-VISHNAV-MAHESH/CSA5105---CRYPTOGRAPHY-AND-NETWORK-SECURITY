
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char plaintext[100];
    int k, i;

    printf("Enter plaintext: ");
    fgets(plaintext, sizeof(plaintext), stdin);

    printf("Enter shift value (1-25): ");
    scanf("%d", &k);

    if (k < 1 || k > 25) {
        printf("Invalid shift value!");
        return 0;
    }

    printf("\nEncrypted text: ");

    for (i = 0; plaintext[i] != '\0'; i++) {
        if (isupper(plaintext[i])) {
            printf("%c", (plaintext[i] - 'A' + k) % 26 + 'A');
        }
        else if (islower(plaintext[i])) {
            printf("%c", (plaintext[i] - 'a' + k) % 26 + 'a');
        }
        else {
            printf("%c", plaintext[i]);
        }
    }

    printf("\n");
    return 0;
}
