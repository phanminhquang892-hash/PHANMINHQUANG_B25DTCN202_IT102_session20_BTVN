#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student students[50] = {
        {1, "Nguyen Van A", 18, "001"},
        {2, "Nguyen Van B", 23, "002"},
        {3, "Nguyen Van C", 19, "003"},
        {4, "Nguyen Van D", 21, "004"},
        {5, "Nguyen Van E", 20, "005"}
    };

    int idFind, flag = -1;

    printf("Nhap id sinh vien can sua: ");
    scanf("%d", &idFind);
    getchar();

    for (int i = 0; i < 5; i++) {
        if (students[i].id == idFind) {
            flag = i;
            break;
        }
    }

    if (flag == -1) {
        printf("Khong tim thay sinh vien co id %d\n", idFind);
    } else {
        printf("\nNhap ten moi: ");
        fgets(students[flag].name, sizeof(students[flag].name), stdin);

        printf("Nhap tuoi moi: ");
        scanf("%d", &students[flag].age);
        getchar();

        printf("\nDa cap nhat thong tin sinh vien.\n");
    }

    printf("\n===== DANH SACH SINH VIEN =====\n");
    for (int i = 0; i < 5; i++) {
        printf("\nID: %d\n", students[i].id);
        printf("Ho ten: %s", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("So dien thoai: %s\n", students[i].phoneNumber);
    }

    return 0;
}

