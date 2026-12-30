
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char plain[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    char cipher[] = "CIPHERABDFGJKLMNOQSTUVWXYZ";
    char text[100], encrypted[100], decrypted[100];
    int i, j;

    printf("Enter plaintext: ");
    scanf("%s", text);

    // Encryption
    for(i = 0; text[i] != '\0'; i++)
    {
        char ch = toupper(text[i]);

        for(j = 0; j < 26; j++)
        {
            if(ch == plain[j])
            {
                encrypted[i] = cipher[j];
                break;
            }
        }
    }
    encrypted[i] = '\0';

    // Decryption
    for(i = 0; encrypted[i] != '\0'; i++)
    {
        for(j = 0; j < 26; j++)
        {
            if(encrypted[i] == cipher[j])
            {
                decrypted[i] = plain[j];
                break;
            }
        }
    }
    decrypted[i] = '\0';

    printf("Encrypted text: %s\n", encrypted);
    printf("Decrypted text: %s\n", decrypted);

    return 0;
}
