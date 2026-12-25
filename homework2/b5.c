#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {

    char text[201];
    char clean[201];
    char reverse[201];
    char decoded[201];

    int i, j = 0;
    int length;

    printf("Sifreli metni giriniz: ");
    fgets(text, sizeof(text), stdin);

    // 1. Ozel karakterleri ve rakamlari silme
    for (i = 0; text[i] != '\0'; i++) {

        if (isalpha((unsigned char)text[i])) {
            clean[j] = text[i];
            j++;
        }
    }

    clean[j] = '\0';

    // 2. Metni ters cevirme
    length = strlen(clean);

    for (i = 0; i < length; i++) {
        reverse[i] = clean[length - 1 - i];
    }

    reverse[length] = '\0';

    // 3. Her harfi bir onceki harfe donusturme
    for (i = 0; i < length; i++) {

        if (reverse[i] == 'A') {
            decoded[i] = 'Z';
        }
        else if (reverse[i] == 'a') {
            decoded[i] = 'z';
        }
        else {
            decoded[i] = reverse[i] - 1;
        }
    }

    decoded[length] = '\0';

    // 4. Sonuclari yazdirma
    printf("\nTemiz Metin   : %s\n", clean);
    printf("Ters Metin    : %s\n", reverse);
    printf("Cozulen Mesaj : %s\n", decoded);

    return 0;
}