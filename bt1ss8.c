#include <stdio.h>
#include <string.h>

// Định nghĩa struct Student
typedef struct {
    int id;
    char name[50];
    int age;
    float gpa;
} Student;

int main() {
    // Khởi tạo 3 sinh viên
    Student students[3] = {
        {1, "Nguyen Van A", 20, 3.5},
        {2, "Tran Thi B", 21, 3.8},
        {3, "Le Van C", 19, 3.2}
    };

    // In danh sách sinh viên dưới dạng bảng
    printf("========================================\n");
    printf("      DANH SACH SINH VIEN\n");
    printf("========================================\n");
    printf("%-5s %-20s %-5s %-10s\n", "ID", "Ten", "Tuoi", "GPA");
    printf("----------------------------------------\n");

    for (int i = 0; i < 3; i++) {
        printf("%-5d %-20s %-5d %-10.1f\n", 
               students[i].id, 
               students[i].name, 
               students[i].age, 
               students[i].gpa);
    }

    printf("========================================\n");

    return 0;
}
