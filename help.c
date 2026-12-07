#include "help.h"
#include <stdlib.h>

// 1 действие: посимвольное чтение текста из файла с динамическим расширением через realloc
void Vvod(FILE *fin, char **text, int *len) {
    *len = 0;
    *text = (char *)malloc(1 * sizeof(char));
    int c = fgetc(fin);
    while (c != EOF) {
        *text = (char *)realloc(*text, (*len + 2) * sizeof(char));
        (*text)[*len] = (char)c;
        (*len)++;
        c = fgetc(fin);
    }
    (*text)[*len] = '\0';
    return;
}

// 1 действие: единая подпрограмма вывода текста в файл
void Vivod(FILE *fout, char *text, int len) {
    for (int i = 0; i < len; i++) {
        fputc(text[i], fout);
    }
    return;
}

// 1 действие: проверка наличия чисел (цифр) в тексте (Алгоритм 4)
bool estli(char *text, int len) {
    bool found = false;
    int i = 0;
    while (i < len && !found) {
        if (text[i] >= '0' && text[i] <= '9') {
            found = true;
        } else {
            i++;
        }
    }
    return found;
}

// 1 действие: замена всех чисел заданным символом по количеству цифр
void zamena(char *text, int len, char sym) {
    for (int i = 0; i < len; i++) {
        if (text[i] >= '0' && text[i] <= '9') {
            text[i] = sym;
        }
    }
    return;
}

// 1 действие: освобождение динамической памяти
void Ochistka(char **text) {
    free(*text);
    return;
}
