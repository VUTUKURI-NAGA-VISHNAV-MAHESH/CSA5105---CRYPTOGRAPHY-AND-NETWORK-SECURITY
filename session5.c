
#include <stdio.h>

int gcd(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main() {
    int a, b, i;

    printf("Enter value of a: ");
    scanf("%d", &a);

    printf("Enter value of b: ");
    scanf("%d", &b);

    a = (a % 26 + 26) % 26;
    b = (b % 26 + 26) % 26;

    if (gcd(a, 26) != 1) {
        printf("Invalid value of a. Encryption is not one-to-one.\n");
        return 0;
    }

    printf("\nValid Affine Cipher\n");
    printf("Encryption: C = (%d*p + %d) mod 26\n", a, b);

    printf("\nPlaintext\tCiphertext\n");

    for (i = 0; i < 26; i++) {
        int c = (a * i + b) % 26;
        printf("%c\t\t%c\n", 'A' + i, 'A' + c);
    }

    return 0;
}
