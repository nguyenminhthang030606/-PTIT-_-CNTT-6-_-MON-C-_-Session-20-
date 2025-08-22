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
    for (int i = 0; i < 5; i++) {
        students[i].id = i + 1;
        sprintf(students[i].name, "Sinh vien %d", i + 1);
        students[i].age = 18 + i;
        sprintf(students[i].phoneNumber, "09000000%d", i + 1);
    }
    int idCanSua;
    printf("Nhap ID sinh vien can sua: ");
    scanf("%d", &idCanSua);
    int found = 0;
    for (int i = 0; i < 5; i++) {
        if (students[i].id == idCanSua) {
            found = 1;
            printf("Nhap ten moi: ");
            fflush(stdin);
            fgets(students[i].name, sizeof(students[i].name), stdin);
            students[i].name[strcspn(students[i].name, "\n")] = '\0';

            printf("Nhap tuoi moi: ");
            scanf("%d", &students[i].age);
            break;
        }
    }
    if (!found) {
        printf("Khong tim thay sinh vien co ID %d\n", idCanSua);
    }
    printf("\nDanh sach sinh vien sau khi chinh sua:\n");
    for (int i = 0; i < 5; i++) {
        printf("\nID: %d\n", students[i].id);
        printf("Ten: %s\n", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("So dien thoai: %s\n", students[i].phoneNumber);
    }

    return 0;
}