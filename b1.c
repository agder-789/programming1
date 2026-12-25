#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char text[201];
    char clean[201];

    int i, j = 0;
    int wordCount = 0;
    int currentLength = 0;
    int maxLength = 0;
    int start = 0;
    int maxStart = 0;

    printf("Metin giriniz: ");
    fgets(text, sizeof(text), stdin);

    // 1. Metni temizleme
    for (i = 0; text[i] != '\0'; i++) {

        if (isalpha((unsigned char)text[i])) {
            clean[j] = tolower((unsigned char)text[i]);
            j++;
        }
        else if (text[i] == ' ') {
            if (j > 0 && clean[j - 1] != ' ') {
                clean[j] = ' ';
                j++;
            }
        }
    }

    // 2. Son boslugu kaldirma
    if (j > 0 && clean[j - 1] == ' ') {
        j--;
    }

    clean[j] = '\0';

    // 3. Kelime sayisi ve en uzun kelime
    for (i = 0; i <= j; i++) {

        if (clean[i] != ' ' && clean[i] != '\0') {

            if (currentLength == 0) {
                start = i;
            }

            currentLength++;
        }
        else {

            if (currentLength > 0) {
                wordCount++;

                if (currentLength > maxLength) {
                    maxLength = currentLength;
                    maxStart = start;
                }

                currentLength = 0;
            }
        }
    }

    // 4. Sonuclari yazdirma
    printf("\nTemizlenmis Metin : %s\n", clean);
    printf("Kelime Sayisi     : %d\n", wordCount);

    if (maxLength > 0) {
        printf("En Uzun Kelime    : ");

        for (i = maxStart; i < maxStart + maxLength; i++) {
            printf("%c", clean[i]);
        }

        printf("\nKelime Uzunlugu   : %d\n", maxLength);
    }
    else {
        printf("En Uzun Kelime    : Yok\n");
        printf("Kelime Uzunlugu   : 0\n");
    }

    return 0;
}