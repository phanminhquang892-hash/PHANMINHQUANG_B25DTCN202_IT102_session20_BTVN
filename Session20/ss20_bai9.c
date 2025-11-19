#include <stdio.h>
#include <string.h>

struct Dish {
    int id;
    char name[50];
    float price;
};

int main() {
    struct Dish menu[100] = {
        {1, "Com rang", 35000},
        {2, "Pho bo", 45000},
        {3, "Bun cha", 40000},
        {4, "Banh mi", 20000},
        {5, "Banh ran", 30000}
    };

    int count = 5;
    int choice;

    do {
        printf("\n---------------------- MENU --------------------\n");
        printf("1. In danh sach\n");
        printf("2. Them phan tu o vi tri chi dinh\n");
        printf("3. Sua phan tu o vi tri chi dinh\n");
        printf("4. Xoa phan tu o vi tri chi dinh\n");
        printf("5. Sap xep\n");
        printf("6. Tim kiem theo name\n");
        printf("7. Thoat\n");

        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {

        case 1: {
            for (int i = 0; i < count; i++) {
                printf("%d. %s: %.2f\n", menu[i].id, menu[i].name, menu[i].price);
            }
            break;
        }

        case 2: {
            int index;
            struct Dish newDish;

            printf("Nhap vi tri chen (0 - %d): ", count);
            scanf("%d", &index);
            getchar();

            if (index < 0 || index > count) {
                printf("Vi tri khong hop le!\n");
            } else {
                newDish.id = count + 1;

                printf("Nhap ten mon: ");
                fgets(newDish.name, sizeof(newDish.name), stdin);

                printf("Nhap gia: ");
                scanf("%f", &newDish.price);
                getchar();

                for (int i = count; i > index; i--) {
                    menu[i] = menu[i - 1];
                }

                menu[index] = newDish;
                count++;

                printf("Da chen thanh cong!\n");
            }
            break;
        }

        case 3: {
            int index;

            printf("Nhap vi tri sua (0 - %d): ", count - 1);
            scanf("%d", &index);
            getchar();

            if (index < 0 || index >= count) {
                printf("Vi tri khong hop le!\n");
            } else {
                printf("Nhap ten moi: ");
                fgets(menu[index].name, sizeof(menu[index].name), stdin);

                printf("Nhap gia moi: ");
                scanf("%f", &menu[index].price);
                getchar();

                printf("Da cap nhat thanh cong!\n");
            }
            break;
        }

        case 4: {
            int index;

            printf("Nhap vi tri xoa (0 - %d): ", count - 1);
            scanf("%d", &index);
            getchar();

            if (index < 0 || index >= count) {
                printf("Vi tri khong hop le!\n");
            } else {
                for (int i = index; i < count - 1; i++) {
                    menu[i] = menu[i + 1];
                }

                count--;

                printf("Da xoa thanh cong!\n");
            }
            break;
        }

        case 5: {
            char subChoice;

            printf("a. Giam dan theo price\n");
            printf("b. Tang dan theo price\n");
            printf("Nhap lua chon: ");
            scanf("%c", &subChoice);
            getchar();

            if (subChoice == 'a') {
                for (int i = 0; i < count - 1; i++) {
                    for (int j = i + 1; j < count; j++) {
                        if (menu[i].price < menu[j].price) {
                            struct Dish temp = menu[i];
                            menu[i] = menu[j];
                            menu[j] = temp;
                        }
                    }
                }
                printf("Da sap xep giam dan!\n");
            } 
            else if (subChoice == 'b') {
                for (int i = 0; i < count - 1; i++) {
                    for (int j = i + 1; j < count; j++) {
                        if (menu[i].price > menu[j].price) {
                            struct Dish temp = menu[i];
                            menu[i] = menu[j];
                            menu[j] = temp;
                        }
                    }
                }
                printf("Da sap xep tang dan!\n");
            } 
            else {
                printf("Lua chon khong hop le!\n");
            }

            break;
        }

        case 6: {
            char keyword[50];
            char type;

            printf("Nhap ten can tim: ");
            fgets(keyword, sizeof(keyword), stdin);

            printf("a. Tim kiem tuyen tinh\n");
            printf("b. Tim kiem nhi phan\n");
            printf("Nhap lua chon: ");
            scanf("%c", &type);
            getchar();

            if (type == 'a') {
                int found = 0;

                for (int i = 0; i < count; i++) {
                    if (strstr(menu[i].name, keyword) != NULL) {
                        printf("Tim thay: %d. %s - %.2f\n",
                            menu[i].id, menu[i].name, menu[i].price);
                        found = 1;
                    }
                }

                if (found == 0) {
                    printf("Khong tim thay!\n");
                }
            } 
            else if (type == 'b') {
                int left = 0;
                int right = count - 1;
                int found = 0;

                while (left <= right) {
                    int mid = (left + right) / 2;
                    int cmp = strcasecmp(menu[mid].name, keyword);

                    if (cmp == 0) {
                        printf("Tim thay: %d. %s - %.2f\n",
                            menu[mid].id, menu[mid].name, menu[mid].price);
                        found = 1;
                        break;
                    } 
                    else if (cmp < 0) {
                        left = mid + 1;
                    } 
                    else {
                        right = mid - 1;
                    }
                }

                if (found == 0) {
                    printf("Khong tim thay!\n");
                }
            } 
            else {
                printf("Lua chon khong hop le!\n");
            }

            break;
        }

        case 7: {
            printf("Thoat chuong trinh...\n");
            break;
        }

        default: {
            printf("Lua chon khong hop le!\n");
            break;
        }
        }

    } while (choice != 7);

    return 0;
}

