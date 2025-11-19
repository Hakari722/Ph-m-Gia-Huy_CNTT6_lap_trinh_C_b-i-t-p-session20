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

    int idSearch, found = -1;
    printf("Nhap id sinh vien can sua: ");
    scanf("%d", &idSearch);
    getchar();
    for (int i = 0; i < 5; i++) {
        if (sv[i].id == idSearch) {
            found = i;
            break;
        }
    }
    if (found == -1) {
        printf("Khong tim thay sinh vien co id = %d\n", idSearch);
    } else {
        printf("Nhap ten moi: ");
        fgets(sv[found].name, sizeof(sv[found].name), stdin);

        printf("Nhap tuoi moi: ");
        scanf("%d", &sv[found].age);
        getchar();

        printf("Da cap nhat thong tin sinh vien.\n\n");
    }
    printf("Danh sach sinh vien:\n");
    for (int i = 0; i < 5; i++) {
        printf("ID: %d\n", sv[i].id);
        printf("Name: %s", sv[i].name);
        printf("Age: %d\n", sv[i].age);
        printf("Phone Number: %s\n", sv[i].phoneNumber);
    }

    return 0;
}

