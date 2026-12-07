#ifndef HELP_H
#define HELP_H

#include <stdio.h>
#include <stdbool.h>

void vivod(FILE *src, FILE *fout);
bool estli(FILE *fin);
void zamena(FILE *fin, FILE *fres, char sym);

#endif
