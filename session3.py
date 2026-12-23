def generate_matrix(key):
    key = key.upper().replace("J", "I")
    alphabet = "ABCDEFGHIKLMNOPQRSTUVWXYZ"

    chars = ""

    for ch in key + alphabet:
        if ch.isalpha() and ch not in chars:
            chars += ch

    return [list(chars[i:i+5]) for i in range(0, 25, 5)]


def find_position(matrix, ch):
    if ch == 'J':
        ch = 'I'

    for i in range(5):
        for j in range(5):
            if matrix[i][j] == ch:
                return i, j


def prepare_text(text):
    text = ''.join(c for c in text.upper() if c.isalpha())
    text = text.replace('J', 'I')

    result = ""
    i = 0

    while i < len(text):
        a = text[i]
        i += 1

        if i < len(text) and text[i] != a:
            b = text[i]
            i += 1
        else:
            b = 'X'

        result += a + b

    return result


def encrypt(text, matrix):
    text = prepare_text(text)
    cipher = ""

    for i in range(0, len(text), 2):
        a, b = text[i], text[i+1]

        r1, c1 = find_position(matrix, a)
        r2, c2 = find_position(matrix, b)

        if r1 == r2:
            cipher += matrix[r1][(c1+1) % 5]
            cipher += matrix[r2][(c2+1) % 5]

        elif c1 == c2:
            cipher += matrix[(r1+1) % 5][c1]
            cipher += matrix[(r2+1) % 5][c2]

        else:
            cipher += matrix[r1][c2]
            cipher += matrix[r2][c1]

    return cipher


# Main program
key = input("Enter keyword: ")
plaintext = input("Enter plaintext: ")

matrix = generate_matrix(key)

print("\nPlayfair Matrix:")
for row in matrix:
    print(" ".join(row))

ciphertext = encrypt(plaintext, matrix)

print("\nEncrypted Text:", ciphertext)
