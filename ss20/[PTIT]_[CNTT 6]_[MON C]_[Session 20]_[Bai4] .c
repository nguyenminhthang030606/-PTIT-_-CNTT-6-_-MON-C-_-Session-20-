#include <stdio.h>
#include <string.h>

#define MAX 50

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student students[MAX];
    int soLuong = 5;

    printf("Nhap thong tin cho %d sinh vien:\n", soLuong);
    for (int i = 0; i < soLuong; i++) {
        students[i].id = i + 1;
        printf("\nSinh vien thu %d:\n", students[i].id);
        printf("Ten: ");
        fflush(stdin);
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';
        printf("Tuoi: ");
        scanf("%d", &students[i].age);
        printf("So dien thoai: ");
        fflush(stdin);
        fgets(students[i].phoneNumber, sizeof(students[i].phoneNumber), stdin);
        students[i].phoneNumber[strcspn(students[i].phoneNumber, "\n")] = '\0';
    }

    printf("\nDanh sach sinh vien da nhap:\n");
    for (int i = 0; i < soLuong; i++) {
        printf("\nSinh vien %d:\n", students[i].id);
        printf("Ten: %s\n", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("So dien thoai: %s\n", students[i].phoneNumber);
    }

    return 0;
}