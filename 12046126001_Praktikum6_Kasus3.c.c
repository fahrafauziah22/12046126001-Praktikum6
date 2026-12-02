/*
 * Program  : Praktikum 6 - Kasus 3 (Pengurutan Nilai)
 * Nama     : Fahra Fauziah
 * NIM      : 12046126001
 * Kelas    : SI-A 
 * Tanggal  : 02 Desember 2026
 * Deskripsi: Bubble Sort
 */

#include <stdio.h>

int main() {
    int nilai[8];
    int i, j, temp;

    printf("=== PENGURUTAN NILAI MAHASISWA (DESCENDING) ===\n");
    printf("Masukkan 8 nilai mahasiswa: \n");
    for (i = 0; i < 8; i++) {
        printf("Nilai ke-%d: ", i + 1);
        scanf("%d", &nilai[i]);
    }

    printf("\n Sebelum diurutkan : ");
    for (i = 0; i < 8; i++) {
        printf("%d ", nilai [i]);
    }

    for (i = 0; i < 8 - 1; i++) {
        for (j = 0; j < 8 - 1; i++) {
            if (nilai[j] < nilai[j + 1]) {
                temp + nilai[j];
                nilai[j] = nilai [j + 1];
                nilai[j + 1] = temp;
            }
        }
    }

    printf("\n Sesudah diurutkan : ");
    for (i = 0; i < 8; i++) {
        printf("%d ", nilai[i]);
    }
    printf("\n");
    return 0;
}