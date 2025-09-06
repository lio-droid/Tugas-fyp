#include <stdio.h>

int main() {
    printf("Menghitung luas persegi panjang\n");
    int p, l, luas;
    printf("Masukkan panjang: ");
    scanf("%d", &p);
    printf("Masukkan lebar: ");
    scanf("%d", &l);
    luas = p * l;
    printf("Luas persegi panjang: %d", luas);
    return 0;
}