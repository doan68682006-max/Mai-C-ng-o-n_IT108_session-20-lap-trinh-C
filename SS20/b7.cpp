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

    int currentSize = 5;
    int idToDelete, index = -1;

    printf("Nhap ID sinh vien can xoa: ");
    scanf("%d", &idToDelete);
    for (int i = 0; i < currentSize; i++) {
        if (students[i].id == idToDelete) {
            index = i;   
            break;
        }
    }

    if (index == -1) {
        printf("\n==> Khong ton tai sinh vien co ID %d!\n", idToDelete);
    } else {
        printf("\n==> Da tim thay sinh vien, tien hanh xoa!\n");

        for (int i = index; i < currentSize - 1; i++) {
            students[i] = students[i + 1];
        }

        currentSize--; 
    }

    printf("\n===== DANH SACH SINH VIEN SAU KHI XOA =====\n");

    for (int i = 0; i < currentSize; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Ten: %s\n", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("SDT: %s\n", students[i].phoneNumber);
        printf("-----------------------------\n");
    }

    return 0;
}

