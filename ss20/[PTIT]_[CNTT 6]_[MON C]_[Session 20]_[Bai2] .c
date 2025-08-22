#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student sv;
    printf("Nhap ten sinh vien: ");
    fflush(stdin);
    fgets(sv.name, sizeof(sv.name), stdin);
    sv.name[strcspn(sv.name, "\n")] = '\0'; // Loai bo ky tu xuong dong
    printf("Nhap tuoi: ");
    scanf("%d", &sv.age);
    printf("Nhap so dien thoai: ");
    fflush(stdin);
    fgets(sv.phoneNumber, sizeof(sv.phoneNumber), stdin);
    sv.phoneNumber[strcspn(sv.phoneNumber, "\n")] = '\0';
    printf("\nThong tin sinh vien vua nhap:\n");
    printf("Ten: %s\n", sv.name);
    printf("Tuoi: %d\n", sv.age);
    printf("So dien thoai: %s\n", sv.phoneNumber);

    return 0;
}