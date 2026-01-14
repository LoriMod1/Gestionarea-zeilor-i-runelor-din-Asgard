header.h
#ifndef HEADER_H
#define HEADER_H

typedef struct {
    int tip; // 0 - protectie, 1 - vindecare, 2 - atac
    int putere;
} RUNA;

typedef struct {
    char nume[30];
    int numar_misiuni;
    int numar_rune;
    int* folosireRune;
    RUNA* rune;
} ZEU;

RUNA citesteRuna();
void citesteZeu(ZEU* z);
void afiseazaRuna(RUNA r);
void scrieMatriceFolosireRune(ZEU z);
void afiseazaZeu(ZEU* z);
int* generareVectorFolosiri(ZEU* zei, int n, int tip_runa);
int zeuEficient(ZEU* zei, int n);

#endif
