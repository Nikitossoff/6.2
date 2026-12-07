#include <stdio.h>
#include <locale.h>
#include "help.h"

int main() {
    setlocale(LC_ALL, "Russian");
    setlocale(LC_NUMERIC, "C");

    FILE *fin, *fres, *fout;
    fin = fopen("fin.txt", "r");
    fres = fopen("fres.txt", "w+");
    fout = fopen("fout.txt", "w");

    char sym;
    printf("Введите символ для замены цифр: ");
    scanf(" %c", &sym);

    fprintf(fout, "Исходный текст:\n");
    vivod(fin, fout);
    fprintf(fout, "\n\n==================================\n");

    if (estli(fin)) {
        zamena(fin, fres, sym);
        fprintf(fout, "Результат (символ замены '%c'):\n", sym);
        vivod(fres, fout);
        fprintf(fout, "\n");
    } else {
        fprintf(fout, "В тексте нет чисел.\n");
    }

    fclose(fin);
    fclose(fres);
    fclose(fout);

    printf("Результат успешно записан в fout.txt!\n");
    return 0;
}
