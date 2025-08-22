#include <stdio.h>
#include <string.h>

#define MAX 5

struct Student {
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student students[MAX];

    printf("Nhap thong tin cho %d sinh vien:\n", MAX);
    for (int i = 0; i < MAX; i++) {
        printf("\nSinh vien thu %d:\n", i + 1);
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

    printf("\nDanh sach sinh vien:\n");
    for (int i = 0; i < MAX; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("Ten: %s\n", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("So dien thoai: %s\n", students[i].phoneNumber);
    }

    return 0;
}