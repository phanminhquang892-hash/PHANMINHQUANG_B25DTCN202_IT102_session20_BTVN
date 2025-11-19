#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() { 
    struct Student students;

    strcpy(students.name, "Phan Minh Quang");
    students.age = 18;
    strcpy(students.phoneNumber, "0964619707");

    printf("===== Thong tin sinh vien =====\n");
    printf("Ho ten: %s\n", students.name);
    printf("Tuoi: %d\n", students.age);
    printf("So dien thoai: %s\n", students.phoneNumber);

    return 0;
}

