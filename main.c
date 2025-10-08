#include <stdio.h>

int main(void) {
    char frase[] = "i topi non avevano nipoti";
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
            printf("La frase non e palindroma");
             return 0;
        }
        inizio++;
        fine--;
    }
    printf("La frase e palindroma");

return 0;
}
