#include <stdio.h>

struct Student {
    int id;                 
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student students[50];
    int i;

    printf("=== NHAP THONG TIN 5 SINH VIEN ===\n");

    for (i = 0; i < 5; i++) {
        students[i].id = i + 1;     

        printf("\nSinh vien thu %d:\n", i + 1);

        printf("Nhap ten: ");
        fflush(stdin);
        fgets(students[i].name, sizeof(students[i].name), stdin);

        printf("Nhap tuoi: ");
        scanf("%d", &students[i].age);

        printf("Nhap so dien thoai: ");
        fflush(stdin);
        fgets(students[i].phoneNumber, sizeof(students[i].phoneNumber), stdin);
    }

    printf("\n=== DANH SACH SINH VIEN ===\n");
    for (i = 0; i < 5; i++) {
        printf("\nID: %d\n", students[i].id);
        printf("Ten: %s", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("SDT: %s", students[i].phoneNumber);
    }

    return 0;
}

