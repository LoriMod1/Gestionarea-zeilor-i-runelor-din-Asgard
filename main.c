#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "header.h"


int main() {
    int n;
    FILE* f = fopen("zei.in", "r");
    if (!f) {
        printf("Eroare deschidere fisier!\n");
        return 1;
    }
    fscanf(f, "%d", &n);
    ZEU* zei = (ZEU*)malloc(n * sizeof(ZEU));
    for (int i = 0; i < n; i++) {
        // redirectare scanf din fisier
        freopen("zei.in", "r", stdin);
        for (int k = 0; k <= i; k++) {
            citesteZeu(&zei[k]);
        }
    }

    for (int i = 0; i < n; i++) {
        afiseazaZeu(&zei[i]);
    }

    int* protectie = generareVectorFolosiri(zei, n, 0);
    int* vindecare = generareVectorFolosiri(zei, n, 1);
    int* atac = generareVectorFolosiri(zei, n, 2);

    printf("\nFolosiri rune Protectie:\n");
    for (int i = 0; i < n; i++) printf("%s: %d\n", zei[i].nume, protectie[i]);

    printf("\nFolosiri rune Vindecare:\n");
    for (int i = 0; i < n; i++) printf("%s: %d\n", zei[i].nume, vindecare[i]);

    printf("\nFolosiri rune Atac:\n");
    for (int i = 0; i < n; i++) printf("%s: %d\n", zei[i].nume, atac[i]);

    int eficient = zeuEficient(zei, n);
    printf("\nZeuul cel mai eficient: %s\n", zei[eficient].nume);

    for (int i = 0; i < n; i++) {
        free(zei[i].rune);
        free(zei[i].folosireRune);
    }
    free(zei);
    free(protectie);
    free(vindecare);
    free(atac);
    return 0;
}
