#include "help.h"

// 1 действие: вывод содержимого текстового файла в выходной файл
void vivod(FILE *src, FILE *fout) {
    fseek(src, 0, SEEK_SET);
    int c = fgetc(src);
    while (c != EOF) {
        fputc(c, fout);
        c = fgetc(src);
    }
    return;
}

// 1 действие: проверка наличия чисел (цифр) в тексте (Алгоритм 4)
bool estli(FILE *fin) {
    bool found = false;
    fseek(fin, 0, SEEK_SET);
    int c = fgetc(fin);
    while (c != EOF && !found) {
        if (c >= '0' && c <= '9') {
            found = true;
        } else {
            c = fgetc(fin);
        }
    }
    return found;
}

// 1 действие: замена всех чисел заданным символом по количеству цифр
void zamena(FILE *fin, FILE *fres, char sym) {
    fseek(fin, 0, SEEK_SET);
    fseek(fres, 0, SEEK_SET);
    int c = fgetc(fin);
    while (c != EOF) {
        if (c >= '0' && c <= '9') {
            fputc(sym, fres);
        } else {
            fputc(c, fres);
        }
        c = fgetc(fin);
    }
    return;
}
