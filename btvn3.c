#include <stdio.h>
#include <string.h>
struct StudentInfo {
    char name[50];
    int age;
    char phoneNumber[15];
};
int main() {
    int n=5, i;
    printf("Nhap so luong sinh vien: ");
    scanf("%d", &n);
    while (getchar() != '\n');
    struct StudentInfo students[n];
    for (i = 0; i < n; i++){
        printf("Nhap thong tin cho sinh vien thu %d:\n", i + 1);
        printf("Nhap ten sinh vien: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = 0;
        printf("Nhap tuoi sinh vien: ");
        scanf("%d", &students[i].age);
        while (getchar() != '\n');
        printf("Nhap SDT sinh vien: ");
        fgets(students[i].phoneNumber, sizeof(students[i].phoneNumber), stdin);
        students[i].phoneNumber[strcspn(students[i].phoneNumber, "\n")] = 0;
    }
    printf("\nThong tin tat ca sinh vien:\n");
        for (i = 0; i < n; i++){
            printf("Sinh vien thu %d:\n", i + 1);
            printf("Ten: %s\n", students[i].name);
            printf("Tuoi: %d\n", students[i].age);
            printf("SDT: %s\n", students[i].phoneNumber);
        } 
    return 0;
}