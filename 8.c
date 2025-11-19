#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student sv[50] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B", 19, "0987654321"},
        {3, "Le Van C", 21, "011223344"},
        {4, "Pham Thi D", 22, "022334455"},
        {5, "Hoang Van E", 20, "033445566"}
    };

    int currentLength = 5;
    int pos;

    printf("Nhap vi tri can chen (0 - %d): ", currentLength);
    scanf("%d", &pos);
    getchar();

    if (pos < 0 || pos > currentLength) {
        printf("Vi tri khong hop le!\n");
        return 0;
    }

    for (int i = currentLength; i > pos; i--) {
        sv[i] = sv[i - 1];
    }

    sv[pos].id = currentLength + 1;

    printf("Nhap ten: ");
    fgets(sv[pos].name, sizeof(sv[pos].name), stdin);

    printf("Nhap tuoi: ");
    scanf("%d", &sv[pos].age);
    getchar();

    printf("Nhap so dien thoai: ");
    fgets(sv[pos].phoneNumber, sizeof(sv[pos].phoneNumber), stdin);

    currentLength++;

    printf("\nDanh sach sinh vien:\n");
    for (int i = 0; i < currentLength; i++) {
        printf("ID: %d\n", sv[i].id);
        printf("Name: %s", sv[i].name);
        printf("Age: %d\n", sv[i].age);
        printf("Phone Number: %s\n\n", sv[i].phoneNumber);
    }

    return 0;
}

