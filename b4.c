#include <stdio.h>
#include <ctype.h>

int main() {

    char text[152];
    char words[150][151];
    char temp[151];

    int frequency[150] = {0};

    int totalWords = 0;
    int uniqueCount = 0;

    int i, j, k;
    int found, same;
    int maxIndex = 0;

    printf("Metin giriniz: ");
    fgets(text, sizeof(text), stdin);

    // 1. Kelimeleri ayirma ve kucuk harfe donusturme
    i = 0;

    while (text[i] != '\0' && text[i] != '\n') {

        if (text[i] == ' ') {
            i++;
            continue;
        }

        j = 0;

        while (text[i] != ' ' &&
               text[i] != '\0' &&
               text[i] != '\n') {

            words[totalWords][j] =
                tolower((unsigned char)text[i]);

            i++;
            j++;
        }

        words[totalWords][j] = '\0';
        totalWords++;
    }

    // 2. Farkli kelimeleri ve frekanslarini bulma
    for (i = 0; i < totalWords; i++) {

        found = 0;

        for (j = 0; j < uniqueCount; j++) {

            k = 0;
            same = 1;

            while (words[i][k] != '\0' ||
                   words[j][k] != '\0') {

                if (words[i][k] != words[j][k]) {
                    same = 0;
                    break;
                }

                k++;
            }

            if (same == 1) {
                frequency[j]++;
                found = 1;
                break;
            }
        }

        if (found == 0) {

            k = 0;

            while (words[i][k] != '\0') {
                words[uniqueCount][k] = words[i][k];
                k++;
            }

            words[uniqueCount][k] = '\0';

            frequency[uniqueCount] = 1;
            uniqueCount++;
        }
    }

    // 3. Alfabetik siralama (Bubble Sort)
    for (i = 0; i < uniqueCount - 1; i++) {

        for (j = 0; j < uniqueCount - i - 1; j++) {

            k = 0;

            while (words[j][k] == words[j + 1][k] &&
                   words[j][k] != '\0') {
                k++;
            }

            if (words[j][k] > words[j + 1][k]) {

                // Kelimeleri degistir
                k = 0;

                while (words[j][k] != '\0') {
                    temp[k] = words[j][k];
                    k++;
                }

                temp[k] = '\0';

                k = 0;

                while (words[j + 1][k] != '\0') {
                    words[j][k] = words[j + 1][k];
                    k++;
                }

                words[j][k] = '\0';

                k = 0;

                while (temp[k] != '\0') {
                    words[j + 1][k] = temp[k];
                    k++;
                }

                words[j + 1][k] = '\0';

                // Frekanslari da degistir
                int t = frequency[j];
                frequency[j] = frequency[j + 1];
                frequency[j + 1] = t;
            }
        }
    }

    // 4. En sik kullanilan kelimeyi bulma
    maxIndex = 0;

    for (i = 1; i < uniqueCount; i++) {

        if (frequency[i] > frequency[maxIndex]) {
            maxIndex = i;
        }
    }

    // 5. Sonuclari yazdirma
    printf("\nToplam Kelime Sayisi   : %d\n", totalWords);

    printf("Farkli Kelime Sayisi   : %d\n", uniqueCount);

    printf("\nAlfabetik Kelime Listesi:\n");

    for (i = 0; i < uniqueCount; i++) {
        printf("%-10s : %d\n", words[i], frequency[i]);
    }

    if (uniqueCount > 0) {
        printf("\nEn Sik Kullanilan Kelime : %s\n",
               words[maxIndex]);

        printf("Tekrar Sayisi            : %d\n",
               frequency[maxIndex]);
    }

    return 0;
}