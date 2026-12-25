#include <stdio.h>
#include <string.h>

int main() {

    char str1[101], str2[101];

    int len1, len2;
    int i, j;
    int match = 0;
    int found = 0;
    int startIndex = -1;
    int minLength;

    double similarity;

    printf("Birinci String: ");
    scanf("%100s", str1);

    printf("Ikinci String: ");
    scanf("%100s", str2);

    // 1. String uzunluklarini hesaplama
    len1 = strlen(str1);
    len2 = strlen(str2);

    // 2. Ayni indekslerdeki karakterleri karsilastirma
    minLength = (len1 < len2) ? len1 : len2;

    for (i = 0; i < minLength; i++) {
        if (str1[i] == str2[i]) {
            match++;
        }
    }

    // 3. Stringlerin ayni olup olmadigini kontrol etme
    if (strcmp(str1, str2) == 0) {
        printf("Stringler Ayni Mi       : Evet\n");
    }
    else {
        printf("Stringler Ayni Mi       : Hayir\n");
    }

    // 4. Alt string arama
    for (i = 0; i <= len1 - len2; i++) {

        found = 1;

        for (j = 0; j < len2; j++) {
            if (str1[i + j] != str2[j]) {
                found = 0;
                break;
            }
        }

        if (found == 1) {
            startIndex = i;
            break;
        }
    }

    // 5. Benzerlik oranini hesaplama
    int maxLength = (len1 > len2) ? len1 : len2;

    similarity = (double)match / maxLength * 100;

    // 6. Sonuclari yazdirma
    printf("Birinci String Uzunlugu : %d\n", len1);
    printf("Ikinci String Uzunlugu  : %d\n", len2);
    printf("Eslesen Karakter Sayisi : %d\n", match);

    if (startIndex != -1) {
        printf("Alt String Bulundu Mu   : Evet\n");
        printf("Baslangic Indeksi       : %d\n", startIndex);
    }
    else {
        printf("Alt String Bulundu Mu   : Hayir\n");
        printf("Baslangic Indeksi       : -1\n");
    }

    printf("Benzerlik Orani         : %%.2f\n", similarity);

    return 0;
}