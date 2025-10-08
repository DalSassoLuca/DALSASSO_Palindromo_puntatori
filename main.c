#include <stdio.h>

int main(void) {
    char frase[] = "o mordo tua nuora o aro un autodromo";
    int palindroma = 1;
    char *inizio = frase;
    char *fine = frase;
    while (*fine != '\0') {
        *fine++;
    }
    *fine--;
    while (*inizio < *fine) {
         while(*inizio == ' ') {
            *inizio++;
        }
         while(*fine == ' ') {
            *fine--;
        }
         if(*inizio != *fine) {
            palindroma = 0;
            break;
        }
    }
    if (palindroma == 1) {
        printf("La frase e palindroma");
    }
    else if (palindroma == 0) {
        printf("La frase non e palindroma");
    }
    return 0;
}
