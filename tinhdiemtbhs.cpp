#include <stdio.h>
int main() {
    int n;
    printf("Nhap so hoc  sinh: ");
    scanf("%d", &n);
    float diem[n][5]; 
    for (int i = 0; i < n; i++) {
        printf("\nNhap diem cho hoc sinh %d:\n", i + 1);
        for (int j = 0; j < 4; j++) {
            if (j == 0) printf("Toan: ");
            if (j == 1) printf("Ly: ");
            if (j == 2) printf("Hoa: ");
            if (j == 3) printf("Anh: ");
            scanf("%f", &diem[i][j]);
        }
        diem[i][4] = (diem[i][0] + diem[i][1] + diem[i][2] + diem[i][3]) / 4;
    }
    printf("\nHS\t Toan\t Ly\t Hoa\t Anh\t TB\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t", i + 1);
        for (int j = 0; j < 5; j++) {
            printf("%.2f\t", diem[i][j]);
        }
        printf("\n");
    }
}