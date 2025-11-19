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
    printf("Nhap thong tin sinh vien moi:\n");
    sv[currentLength].id = currentLength + 1;
    printf("Nhap ten: ");
    getchar();
    fgets(sv[currentLength].name, sizeof(sv[currentLength].name), stdin);
    printf("Nhap tuoi: ");
    scanf("%d", &sv[currentLength].age);
    getchar();
    printf("Nhap so dien thoai: ");
    fgets(sv[currentLength].phoneNumber, sizeof(sv[currentLength].phoneNumber), stdin);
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

