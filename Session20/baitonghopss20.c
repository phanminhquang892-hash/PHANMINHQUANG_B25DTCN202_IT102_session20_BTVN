#include <stdio.h>
#include <string.h>

struct Studen {
    char name[30];
    int age;
    float avg;
};

int main() {	
    int n;

    printf("Nhap so luong sinh vien: ");
    scanf("%d", &n);
    getchar();

    struct Studen studens[n];

    for (int i = 0; i < n; i++) {
        printf("\nNhap thong tin sinh vien thu %d:\n", i + 1);

        printf("Ho va ten: ");
        fgets(studens[i].name, sizeof(studens[i].name), stdin);
		fflush(stdin);

        printf("Tuoi sinh vien: ");
        scanf("%d", &studens[i].age);

        printf("Diem trung binh: ");
        scanf("%f", &studens[i].avg);

        getchar();
    }

    printf("\n===== DANH SACH SINH VIEN =====\n");

    for (int i = 0; i < n; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("Ho ten: %s", studens[i].name);
        printf("Tuoi: %d\n", studens[i].age);
        printf("Diem TB: %.2f\n", studens[i].avg);
    }

    return 0;
}

