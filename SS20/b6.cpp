#include <stdio.h>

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
    printf("\n=== THEM SINH VIEN MOI ===\n");

    students[currentSize].id = currentSize + 1; 

    printf("Nhap ten: ");
    fflush(stdin);
    fgets(students[currentSize].name, sizeof(students[currentSize].name), stdin);

    printf("Nhap tuoi: ");
    scanf("%d", &students[currentSize].age);

    printf("Nhap so dien thoai: ");
    fflush(stdin);
    fgets(students[currentSize].phoneNumber, sizeof(students[currentSize].phoneNumber), stdin);

    currentSize++; 

    printf("\n=== DANH SACH SINH VIEN ===\n");
    for (int i = 0; i < currentSize; i++) {
        printf("\nID: %d\n", students[i].id);
        printf("Ten: %s", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("SDT: %s\n", students[i].phoneNumber);
        printf("-----------------------------\n");
    }

    return 0;
}

