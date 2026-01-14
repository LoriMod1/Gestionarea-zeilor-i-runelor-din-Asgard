#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "header.h"

RUNA citesteRuna() {
    RUNA r;
    scanf("%d %d", &r.tip, &r.putere);
    return r;
}

void citesteZeu(ZEU* z) {
    scanf("%s %d %d", z->nume, &z->numar_misiuni, &z->numar_rune);

    z->rune = (RUNA*)malloc(z->numar_rune * sizeof(RUNA));
    z->folosireRune = (int*)malloc(z->numar_rune * sizeof(int));

    for (int i = 0; i < z->numar_rune; i++) {
        z->rune[i] = citesteRuna();
        scanf("%d", &z->folosireRune[i]);
    }
}

void afiseazaRuna(RUNA r) {
    const char* tipuri[] = {"Protectie", "Vindecare", "Atac"};
    printf("Tip: %s, Putere: %d\n", tipuri[r.tip], r.putere);
}

void scrieMatriceFolosireRune(ZEU z) {
    printf("Folosiri rune pentru %s:\n", z.nume);
    for (int i = 0; i < z.numar_rune; i++) {
        printf("Runa %d: %d folosiri\n", i + 1, z.folosireRune[i]);
    }
}

void afiseazaZeu(ZEU* z) {
    printf("\nZeu: %s\nMisiuni: %d\nRune: %d\n", z->nume, z->numar_misiuni, z->numar_rune);
    for (int i = 0; i < z->numar_rune; i++) {
        afiseazaRuna(z->rune[i]);
    }
    scrieMatriceFolosireRune(*z);
}

int* generareVectorFolosiri(ZEU* zei, int n, int tip_runa) {
    int* vector = (int*)calloc(n, sizeof(int));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < zei[i].numar_rune; j++) {
            if (zei[i].rune[j].tip == tip_runa) {
                vector[i] += zei[i].folosireRune[j];
            }
        }
    }
    return vector;
}

int zeuEficient(ZEU* zei, int n) {
    int index = 0;
    double minRaport = 1e9;
    for (int i = 0; i < n; i++) {
        int totalPutere = 0;
        for (int j = 0; j < zei[i].numar_rune; j++) {
            totalPutere += zei[i].rune[j].putere * zei[i].folosireRune[j];
        }
        double raport = (double)totalPutere / zei[i].numar_misiuni;
        if (raport < minRaport) {
            minRaport = raport;
            index = i;
        }
    }
    return index;
}
