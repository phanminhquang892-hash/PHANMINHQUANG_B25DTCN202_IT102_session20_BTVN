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

    int count = 5;
    int idDelete, index = -1;

    printf("Nhap id sinh vien can xoa: ");
    scanf("%d", &idDelete);

    for (int i = 0; i < count; i++) {
        if (students[i].id == idDelete) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("Khong tim thay sinh vien co id %d\n", idDelete);
    } else {
        for (int i = index; i < count - 1; i++) {
            students[i] = students[i + 1];
        }
        count--;
        printf("Da xoa sinh vien co id %d\n", idDelete);
    }

    printf("\n===== DANH SACH SINH VIEN =====\n");
    for (int i = 0; i < count; i++) {
        printf("\nID: %d\n", students[i].id);
        printf("Ho ten: %s\n", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("So dien thoai: %s\n", students[i].phoneNumber);
    }

    return 0;
}

