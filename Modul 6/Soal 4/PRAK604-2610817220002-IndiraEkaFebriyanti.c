#include <stdio.h>
#include <string.h>

int main() {
    char a[1005], b[1005];

    fgets(a, sizeof(a), stdin);
    fgets(b, sizeof(b), stdin); 

    for (int i = 0; a[i] !=  '\0'; i++) {
        if (a[i] == '\n' || a[i] == '\r') {
            a[i] = '\0';
            break;
        }
    }
    for (int i = 0; b[i] !=  '\0'; i++) {
        if (b[i] == '\n' || b[i] == '\r') {
            b[i] = '\0';
            break;
        }
    }
    if (strlen(a) != strlen(b)) {
        printf("Panjang kalimat berbeda, pesan palsu\n");
        return 0;
    }
    int star = 0, pagar = 0;

    for (int i = 0; i < strlen(a); i++) {
        if (a[i] == ' ' && b[i] == ' ') {
            printf(" ");   
        } else if (a[i] == b[i]) {
            printf("*");
            star++;
        } else {
            printf("#");
            pagar++;
        }
    }
    printf("\n* = %d", star);
    printf("\n# = %d\n", pagar);

    if (star >= pagar) {
        printf("Pesan Asli\n");
    } else {
        printf("Pesan Palsu\n");
    }
    return 0;
}