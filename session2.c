
#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char text[100];
    char key[] = "QWERTYUIOPASDFGHJKLZXCVBNM";
    int i;

    printf("Enter plaintext: ");
    fgets(text, sizeof(text), stdin);

    printf("Encrypted text: ");

    for (i = 0; text[i] != '\0'; i++) {
        if (isupper(text[i])) {
            printf("%c", key[text[i] - 'A']);
        }
        else if (islower(text[i])) {
            printf("%c", tolower(key[text[i] - 'a']));
        }
        else {
            printf("%c", text[i]);
        }
    }

    return 0;
}
