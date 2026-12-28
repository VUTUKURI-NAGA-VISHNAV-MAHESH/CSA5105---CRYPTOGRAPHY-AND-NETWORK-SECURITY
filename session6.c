
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char cipher[1000];
    int a, b, i, j;
    int inverse, found;
    int x1 = 4, x2 = 19;  // E and T
    int y1 = 1, y2 = 20;  // B and U

    printf("Enter ciphertext: ");
    fgets(cipher, sizeof(cipher), stdin);

    printf("\nPossible plaintexts:\n");

    for (a = 1; a < 26; a++) {
        if (a % 2 == 0 || a % 13 == 0)
            continue;

        for (inverse = 1; inverse < 26; inverse++) {
            if ((a * inverse) % 26 == 1)
                break;
        }

        // Find b using the assumed E -> B mapping
        b = (y1 - a * x1) % 26;
        if (b < 0)
            b += 26;

        // Check whether T maps to U
        if ((a * x2 + b) % 26 != y2)
            continue;

        found = 1;
        printf("\nCandidate (a=%d, b=%d): ", a, b);

        for (i = 0; cipher[i] != '\0'; i++) {
            if (isalpha(cipher[i])) {
                int c = toupper(cipher[i]) - 'A';
                int p = (inverse * (c - b + 26)) % 26;
                printf("%c", p + 'A');
            } else {
                printf("%c", cipher[i]);
            }
        }
        printf("\n");
    }

    return 0;
}
