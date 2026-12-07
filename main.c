#include <stdio.h>
#include <locale.h>
#include "help.h"

int main() {
    setlocale(LC_ALL, "Russian");
    setlocale(LC_NUMERIC, "C");

    FILE *fin = fopen("fin.txt", "r");
    FILE *fout = fopen("fout.txt", "w");

    char sym;
    printf("Введите символ для замены цифр: ");
    scanf(" %c", &sym);

    char *text;
    int len;
    Vvod(fin, &text, &len);
    fclose(fin);

    fprintf(fout, "Исходный текст:\n");
    Vivod(fout, text, len);
    fprintf(fout, "\n\n==================================\n");

    if (estli(text, len)) {
        zamena(text, len, sym);
        fprintf(fout, "Результат (символ замены '%c'):\n", sym);
        Vivod(fout, text, len);
        fprintf(fout, "\n");
    } else {
        fprintf(fout, "В тексте нет чисел.\n");
    }

    Ochistka(&text);
    fclose(fout);

    printf("Результат успешно записан в fout.txt!\n");
    return 0;
}
