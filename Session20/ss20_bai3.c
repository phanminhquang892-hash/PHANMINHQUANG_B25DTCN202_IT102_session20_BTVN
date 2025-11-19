#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student students[5];

    for (int i = 0; i < 5; i++) {
        printf("\nNhap thong tin sinh vien thu %d:\n", i);

        printf("Ho ten: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
		fflush(stdin);

        printf("Tuoi: ");
        scanf("%d", &students[i].age);
        getchar();

        printf("So dien thoai: ");
        fgets(students[i].phoneNumber, sizeof(students[i].phoneNumber), stdin);
		fflush(stdin);
    }

    printf("\n===== DANH SACH SINH VIEN =====\n");

    for (int i = 0; i < 5; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("Ho ten: %s", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("So dien thoai: %s", students[i].phoneNumber);
    }

    return 0;
}

