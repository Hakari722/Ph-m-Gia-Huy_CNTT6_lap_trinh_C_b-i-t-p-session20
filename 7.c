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
    int idDelete, index = -1;

    printf("Nhap id sinh vien can xoa: ");
    scanf("%d", &idDelete);

    for (int i = 0; i < currentLength; i++) {
        if (sv[i].id == idDelete) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("Khong ton tai sinh vien co id = %d\n", idDelete);
    } else {
        for (int i = index; i < currentLength - 1; i++) {
            sv[i] = sv[i + 1];
        }
        currentLength--;
        printf("Da xoa sinh vien co id = %d\n\n", idDelete);
    }

    printf("Danh sach sinh vien:\n");
    for (int i = 0; i < currentLength; i++) {
        printf("ID: %d\n", sv[i].id);
        printf("Name: %s\n", sv[i].name);
        printf("Age: %d\n", sv[i].age);
        printf("Phone Number: %s\n\n", sv[i].phoneNumber);
    }

    return 0;
}

