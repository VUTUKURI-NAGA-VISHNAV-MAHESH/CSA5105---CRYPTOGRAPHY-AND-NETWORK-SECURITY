
#include <stdio.h>
#include <wchar.h>
#include <locale.h>
#include <wctype.h>

wchar_t decrypt(wchar_t ch)
{
    switch(ch)
    {
        case L'5': return L'a';
        case L'3': return L'g';
        case L'‡': return L'o';
        case L'†': return L'd';
        case L'0': return L'l';
        case L')': return L's';
        case L'6': return L'i';
        case L'*': return L'n';
        case L';': return L't';
        case L'4': return L'h';
        case L'8': return L'e';
        case L'2': return L'b';
        case L'.': return L'p';
        case L'¶': return L'v';
        case L']': return L'w';
        case L':': return L'y';
        case L'(': return L'r';
        case L'9': return L'm';
        case L'?': return L'u';
        case L'—': return L'c';
        case L'1': return L'f';
        default: return ch;
    }
}

int main()
{
    setlocale(LC_ALL, "");

    wchar_t cipher[] =
    L"53‡‡†305))6*;4826)4‡.)4‡);806*;48†8¶"
    L"60))85;;]8*;:‡*8†83 (88)5*†;46(;88*96"
    L"*?;8)*‡(;485);5*†2:*‡(;4956*2(5*—4)8¶8*"
    L";4069285);)6†8)4‡‡;1(‡9;48081;8:8‡1"
    L";48†85;4)485†528806*81 (‡9;48;(88;4"
    L"(‡?34;48)4‡;161;:188;‡?;";

    printf("Decrypted Message:\n");

    for(int i = 0; cipher[i] != L'\0'; i++)
    {
        if(!iswspace(cipher[i]))
            wprintf(L"%lc", decrypt(cipher[i]));
    }

    printf("\n");

    return 0;
}
