#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student students[50] = {
        {1, "Nguyen Van A", 19, "0123456789"},
        {2, "Tran Thi B", 20, "0987654321"},
        {3, "Le Van C", 18, "0911222333"},
        {4, "Pham Thi D", 21, "0944556677"},
        {5, "Hoang Van E", 22, "0909090909"}
    };

    int idToEdit;
    int foundIndex = -1;

    printf("Nhap ID sinh vien can sua: ");
    scanf("%d", &idToEdit);

    for (int i = 0; i < 5; i++) {
        if (students[i].id == idToEdit) {
            foundIndex = i;
            break;
        }
    }

    if (foundIndex == -1) {
        printf("\n==> Khong tim thay sinh vien!\n");
    } else {
        printf("\n==> Tim thay sinh vien ID %d\n", idToEdit);

        printf("Nhap ten moi: ");
        fflush(stdin);
        fgets(students[foundIndex].name, sizeof(students[foundIndex].name), stdin);

        printf("Nhap tuoi moi: ");
        scanf("%d", &students[foundIndex].age);

        printf("\n==> Da cap nhat thong tin sinh vien!\n");
    }

    printf("\n===== DANH SACH SINH VIEN =====\n");
    for (int i = 0; i < 5; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Ten: %s", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("SDT: %s\n", students[i].phoneNumber);
        printf("-----------------------------\n");
    }

    return 0;
}

