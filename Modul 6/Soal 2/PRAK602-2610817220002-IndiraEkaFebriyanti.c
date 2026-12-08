#include <stdio.h>

int main() {
    int n;

    if (scanf("%d", &n) != 1) {
        return 0;
    }

    int z[n];

    for (int i = 0; i < n; i++) {
        scanf("%d", &z[i]);
    }
    for (int i = 0; i < n; i++) {
        int hasil = z[i] * (i + 1);
        printf("%d", hasil);

        if (i < n -1) {
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}