#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student sv1;

    strcpy(sv1.name, "Nguyen Van A");
    sv1.age = 20;
    strcpy(sv1.phoneNumber, "0123456789");

    printf("Thong tin sinh vien:\n");
    printf("Ten: %s\n", sv1.name);
    printf("Tuoi: %d\n", sv1.age);
    printf("So dien thoai: %s\n", sv1.phoneNumber);

    return 0;
}