#include <stdio.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student sv[50];
    int i;
    for (i = 0; i < 5; i++) {
        sv[i].id = i + 1;

        printf("Nhap thong tin sinh vien %d:\n", i + 1);

        printf("Nhap ten: ");
        fgets(sv[i].name, sizeof(sv[i].name), stdin);

        printf("Nhap tuoi: ");
        scanf("%d", &sv[i].age);
        getchar();

        printf("Nhap so dien thoai: ");
        fgets(sv[i].phoneNumber, sizeof(sv[i].phoneNumber), stdin);

        printf("\n");
    }
    printf("Danh sach sinh vien:\n");
    for (i = 0; i < 5; i++) {
        printf("Sinh vien %d:\n", i + 1);
        printf("ID: %d\n", sv[i].id);
        printf("Name: %s", sv[i].name);
        printf("Age: %d\n", sv[i].age);
        printf("Phone Number: %s\n\n", sv[i].phoneNumber);
    }

    return 0;
}

