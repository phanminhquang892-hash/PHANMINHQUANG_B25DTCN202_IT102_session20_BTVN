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
    int index;

    struct Student newStudent;

    printf("Nhap vi tri muon chen (0 - %d): ", count);
    scanf("%d", &index);
    getchar();

    if (index < 0 || index > count) {
        printf("Vi tri khong hop le.\n");
        return 0;
    }

    newStudent.id = count + 1;

    printf("Nhap ho ten: ");
    fgets(newStudent.name, sizeof(newStudent.name), stdin);

    printf("Nhap tuoi: ");
    scanf("%d", &newStudent.age);
    getchar();

    printf("Nhap so dien thoai: ");
    fgets(newStudent.phoneNumber, sizeof(newStudent.phoneNumber), stdin);

    for (int i = count; i > index; i--) {
        students[i] = students[i - 1];
    }

    students[index] = newStudent;
    count++;

    printf("\n===== DANH SACH SINH VIEN =====\n");
    for (int i = 0; i < count; i++) {
        printf("\nID: %d\n", students[i].id);
        printf("Ho ten: %s", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("So dien thoai: %s", students[i].phoneNumber);
    }

    return 0;
}

