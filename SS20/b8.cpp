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
    int pos;

    printf("Nhap vi tri muon chen sinh vien (0 - %d): ", currentSize);
    scanf("%d", &pos);

    if (pos < 0 || pos > currentSize) {
        printf("\n==> Vi tri khong hop le!\n");
        return 0;
    }

    for (int i = currentSize; i > pos; i--) {
        students[i] = students[i - 1];
    }

    printf("\n=== NHAP THONG TIN SINH VIEN MOI ===\n");

    students[pos].id = currentSize + 1; 

    fflush(stdin);
    printf("Nhap ten: ");
    fgets(students[pos].name, sizeof(students[pos].name), stdin);

    printf("Nhap tuoi: ");
    scanf("%d", &students[pos].age);

    fflush(stdin);
    printf("Nhap so dien thoai: ");
    fgets(students[pos].phoneNumber, sizeof(students[pos].phoneNumber), stdin);

    currentSize++; 

    printf("\n===== DANH SACH SINH VIEN SAU KHI CHEN =====\n");

    for (int i = 0; i < currentSize; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Ten: %s", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("SDT: %s\n", students[i].phoneNumber);
        printf("-----------------------------\n");
    }

    return 0;
}

