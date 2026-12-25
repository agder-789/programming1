#include <stdio.h>

int main() {
    char str[101];
    char compressed[401];

    int frequency[26] = {0};
    int seen[26] = {0};

    int i, j = 0;
    int count;
    int maxCount = 0;
    int maxChar = 0;
    int newLength = 0;

    printf("Bir metin giriniz: ");
    scanf("%100s", str);

    int length = 0;

    while (str[length] != '\0') {
        length++;
    }

    // 1. Karakter frekanslarini hesaplama
    for (i = 0; i < length; i++) {
        frequency[str[i] - 'a']++;
    }

    // 2. Karakterleri ilk gorulme sirasina gore yazdirma
    printf("\nKarakter Frekanslari:\n");

    for (i = 0; i < length; i++) {
        int index = str[i] - 'a';

        if (seen[index] == 0) {
            printf("%c : %d\n", str[i], frequency[index]);
            seen[index] = 1;
        }
    }

    // 3. En fazla tekrar eden karakteri bulma
    for (i = 0; i < length; i++) {
        int index = str[i] - 'a';

        if (frequency[index] > maxCount) {
            maxCount = frequency[index];
            maxChar = index;
        }
    }

    printf("\nEn Fazla Tekrar Eden : %c\n", maxChar + 'a');
    printf("Tekrar Sayisi        : %d\n", maxCount);

    // 4. Ardisik karakterleri sikistirma
    i = 0;

    while (i < length) {
        count = 1;

        while (i + 1 < length && str[i] == str[i + 1]) {
            count++;
            i++;
        }

        int written = sprintf(compressed + j, "%c%d", str[i], count);
        j += written;

        i++;
    }

    compressed[j] = '\0';
    newLength = j;

    // 5. Sonuclari yazdirma
    printf("Sikistirilmis Metin  : %s\n", compressed);
    printf("Orijinal Uzunluk     : %d\n", length);
    printf("Yeni Uzunluk         : %d\n", newLength);

    return 0;
}