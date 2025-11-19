#include <stdio.h>
#include <string.h>

struct Dish {
    int id;
    char name[50];
    float price;
};

void printMenu(struct Dish menu[], int length) {
    for (int i = 0; i < length; i++) {
        printf("%d. id: %d, name: %s, price: %.2f\n",
               i, menu[i].id, menu[i].name, menu[i].price);
    }
}

void insertDish(struct Dish menu[], int *length, int pos) {
    if (pos < 0 || pos > *length) {
        printf("Vi tri khong hop le\n");
        return;
    }

    for (int i = *length; i > pos; i--) {
        menu[i] = menu[i - 1];
    }

    menu[pos].id = *length + 1;

    printf("Nhap ten: ");
    getchar();
    fgets(menu[pos].name, sizeof(menu[pos].name), stdin);

    printf("Nhap gia: ");
    scanf("%f", &menu[pos].price);

    (*length)++;
}

void editDish(struct Dish menu[], int length, int pos) {
    if (pos < 0 || pos >= length) {
        printf("Vi tri khong hop le\n");
        return;
    }

    printf("Nhap ten moi: ");
    getchar();
    fgets(menu[pos].name, sizeof(menu[pos].name), stdin);

    printf("Nhap gia moi: ");
    scanf("%f", &menu[pos].price);
}

void deleteDish(struct Dish menu[], int *length, int pos) {
    if (pos < 0 || pos >= *length) {
        printf("Vi tri khong hop le\n");
        return;
    }

    for (int i = pos; i < *length - 1; i++) {
        menu[i] = menu[i + 1];
    }

    (*length)--;
}

void sortDescending(struct Dish menu[], int length) {
    for (int i = 0; i < length - 1; i++) {
        for (int j = i + 1; j < length; j++) {
            if (menu[i].price < menu[j].price) {
                struct Dish temp = menu[i];
                menu[i] = menu[j];
                menu[j] = temp;
            }
        }
    }
}

void sortAscending(struct Dish menu[], int length) {
    for (int i = 0; i < length - 1; i++) {
        for (int j = i + 1; j < length; j++) {
            if (menu[i].price > menu[j].price) {
                struct Dish temp = menu[i];
                menu[i] = menu[j];
                menu[j] = temp;
            }
        }
    }
}

int linearSearch(struct Dish menu[], int length, char name[]) {
    for (int i = 0; i < length; i++) {
        if (strstr(menu[i].name, name) != NULL) {
            return i;
        }
    }
    return -1;
}

int binarySearch(struct Dish menu[], int length, char name[]) {
    int left = 0, right = length - 1;

    while (left <= right) {
        int mid = (left + right) / 2;
        int cmp = strcmp(menu[mid].name, name);

        if (cmp == 0) return mid;
        if (cmp < 0) left = mid + 1;
        else right = mid - 1;
    }

    return -1;
}

int main() {
    struct Dish menu[100] = {
        {1, "Pho", 30000},
        {2, "Bun bo", 35000},
        {3, "Com tam", 40000},
        {4, "Mi xao", 45000},
        {5, "Banh canh", 28000}
    };

    int length = 5;
    int choice, pos;

    do {
        printf("\n===================MENU=====================\n");
        printf("1. In danh sach\n");
        printf("2. Chen phan tu\n");
        printf("3. Sua phan tu\n");
        printf("4. Xoa phan tu\n");
        printf("5. Sap xep\n");
        printf("6. Tim kiem theo name\n");
        printf("7. Thoat\n");
        printf("==============================================\n");
		printf("Chon: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                printMenu(menu, length);
                break;

            case 2:
                printf("Nhap vi tri chen: ");
                scanf("%d", &pos);
                insertDish(menu, &length, pos);
                break;

            case 3:
                printf("Nhap vi tri sua: ");
                scanf("%d", &pos);
                editDish(menu, length, pos);
                break;

            case 4:
                printf("Nhap vi tri xoa: ");
                scanf("%d", &pos);
                deleteDish(menu, &length, pos);
                break;

            case 5: {
                int subChoice;
                printf("a. Giam dan theo price\n");
                printf("b. Tang dan theo price\n");
                printf("Chon: ");
                getchar();
                subChoice = getchar();

                if (subChoice == 'a') {
                    sortDescending(menu, length);
                } else if (subChoice == 'b') {
                    sortAscending(menu, length);
                }
                break;
            }

            case 6: {
                char searchName[50];
                int subChoice;

                printf("a. Tuyen tinh\n");
                printf("b. Nhi phan\n");
                printf("Chon: ");
                getchar();
                subChoice = getchar();

                printf("Nhap ten can tim: ");
                getchar();
                fgets(searchName, sizeof(searchName), stdin);
                searchName[strcspn(searchName, "\n")] = '\0';

                if (subChoice == 'a') {
                    int index = linearSearch(menu, length, searchName);
                    if (index != -1) printMenu(menu + index, 1);
                    else printf("Khong tim thay\n");
                } else if (subChoice == 'b') {
                    int index = binarySearch(menu, length, searchName);
                    if (index != -1) printMenu(menu + index, 1);
                    else printf("Khong tim thay\n");
                }
                break;
            }

            case 7:
                break;
        }

    } while (choice != 7);

    return 0;
}

