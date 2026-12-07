#include "help.h"
#include <stdlib.h>

// Выделение начальной памяти под строку
void CreateText(char **text) {
    *text = (char *)malloc(1 * sizeof(char));
    (*text)[0] = '\0';
    return;
}

// Добавление одного символа в динамическую строку через realloc
void DobSimvol(char **text, int *len, char c) {
    *text = (char *)realloc(*text, (*len + 2) * sizeof(char));
    (*text)[*len] = c;
    (*len)++;
    (*text)[*len] = '\0';
    return;
}

// Ввод текста из файла (подпрограммы CreateText и DobSimvol внутри Vvod)
void Vvod(FILE *fin, char **text, int *len) {
    *len = 0;
    CreateText(text);
    int c = fgetc(fin);
    while (c != EOF) {
        DobSimvol(text, len, (char)c);
        c = fgetc(fin);
    }
    return;
}

// Единая подпрограмма вывода текста в файл
void Vivod(FILE *fout, char *text, int len) {
    for (int i = 0; i < len; i++) {
        fputc(text[i], fout);
    }
    return;
}

// Проверка наличия чисел (цифр) в тексте (Алгоритм 4)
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

// Замена всех чисел заданным символом по количеству цифр
void zamena(char *text, int len, char sym) {
    for (int i = 0; i < len; i++) {
        if (text[i] >= '0' && text[i] <= '9') {
            text[i] = sym;
        }
    }
    return;
}

// Освобождение динамической памяти
void Ochistka(char **text) {
    free(*text);
    return;
}
