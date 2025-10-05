#include <stdio.h>
int main() {
    int x = 10;     // ประกาศตัวแปร x มีค่าเท่ากับ 10
    int *ptr;       // ประกาศตัวแปร pointer ชื่อ ptr (เก็บที่อยู่ของตัวแปรชนิด int)

    printf("Before : %d\n", x);

    ptr = &x;       // ให้ pointer ptr ชี้ไปยังที่อยู่ของตัวแปร x
    *ptr = 20;      // ใช้ pointer เปลี่ยนค่าที่อยู่ในหน่วยความจำของ x เป็น 20

    printf("After : %d\n", x);

    return 0;
}
