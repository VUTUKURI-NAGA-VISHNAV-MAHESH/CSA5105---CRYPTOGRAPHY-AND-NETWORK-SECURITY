
#include <stdio.h>
#include <string.h>

int main() {
    char cipher[] = "BU";
    int a, b, x, y;
    int inv, i;

    // Most frequent English letters: E and T
    // B = 1, U = 20
    // E = 4, T = 19

    for (a = 1; a < 26; a++) {
        // Check whether a and 26 are coprime
        int gcd = 0;
        for (i = 1; i <= a && i <= 26; i++) {
            if (a % i == 0 && 26 % i == 0)
                gcd = i;
        }

        if (gcd != 1)
            continue;

        // Find modular inverse of a
        inv = 0;
        for (i = 1; i < 26; i++) {
            if ((a * i) % 26 == 1) {
                inv = i;
                break;
            }
        }

        for (b = 0; b < 26; b++) {
            // Decrypt B and U
            x = (inv * (1 - b + 26)) % 26;
            y = (inv * (20 - b + 26)) % 26;

            if (x == 4 && y == 19) {
                printf("Key: a = %d, b = %d\n", a, b);
                printf("B maps to E and U maps to T\n");
            }
        }
    }

    return 0;
}
