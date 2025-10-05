#include <stdio.h>
void swap(int *a, int *b); // ประกาศฟังก์ชัน swap() สำหรับสลับค่าของตัวแปรสองตัว

int main() {
    int x = 5, y = 10;
    printf("Before: x = %d, y = %d\n", x, y);

    swap(&x, &y); // เรียกใช้ฟังก์ชัน swap โดยส่งที่อยู่ของ x และ y

    printf("After: x = %d, y = %d\n", x, y);

    return 0;
}

// ฟังก์ชัน swap ใช้ pointer ในการสลับค่าของตัวแปร
void swap(int *a, int *b) {
    int temp;  // ตัวแปรชั่วคราวใช้เก็บค่ากลาง

    temp = *a; // เก็บค่าที่ pointer a ชี้อยู่ (คือค่าของ x)
    *a = *b;   // นำค่าที่ pointer b ชี้อยู่ (คือค่าของ y) ไปใส่ในตำแหน่งของ a (x)
    *b = temp; // นำค่าที่เก็บไว้ใน temp (ค่าของ x เดิม) ไปใส่ในตำแหน่งของ b (y)
}
