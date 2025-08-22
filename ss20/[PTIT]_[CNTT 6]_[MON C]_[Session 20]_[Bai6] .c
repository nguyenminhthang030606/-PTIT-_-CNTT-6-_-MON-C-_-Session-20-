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
    int currentSize = 5;
    for (int i = 0; i < currentSize; i++) {
        students[i].id = i + 1;
        sprintf(students[i].name, "Sinh vien %d", i + 1);
        students[i].age = 18 + i;
        sprintf(students[i].phoneNumber, "09000000%d", i + 1);
    }
    if (currentSize < MAX) {
        struct Student newStudent;
        newStudent.id = currentSize + 1;
        printf("\nNhap thong tin sinh vien moi:\n");
        printf("Ten: ");
        fflush(stdin);
        fgets(newStudent.name, sizeof(newStudent.name), stdin);
        newStudent.name[strcspn(newStudent.name, "\n")] = '\0';
        printf("Tuoi: ");
        scanf("%d", &newStudent.age);
        printf("So dien thoai: ");
        fflush(stdin);
        fgets(newStudent.phoneNumber, sizeof(newStudent.phoneNumber), stdin);
        newStudent.phoneNumber[strcspn(newStudent.phoneNumber, "\n")] = '\0';
        students[currentSize] = newStudent;
        currentSize++;
    } else {
        printf("Mang sinh vien da day, khong the them moi.\n");
    }

    printf("\nDanh sach sinh vien:\n");
    for (int i = 0; i < currentSize; i++) {
        printf("\nID: %d\n", students[i].id);
        printf("Ten: %s\n", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("So dien thoai: %s\n", students[i].phoneNumber);
    }

    return 0;
}