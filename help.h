#ifndef HELP_H
#define HELP_H

#include <stdio.h>
#include <stdbool.h>

void CreateText(char **text);
void DobSimvol(char **text, int *len, char c);
void Vvod(FILE *fin, char **text, int *len);
void Vivod(FILE *fout, char *text, int len);
bool estli(char *text, int len);
void zamena(char *text, int len, char sym);
void Ochistka(char **text);

#endif
