#include <stdio.h>

// ประกาศฟังก์ชัน doubleArray() สำหรับคูณค่าทุกตัวใน array ด้วย 2
void doubleArray(int *arr, int size);

int main() {
    int numbers[5] = {1, 2, 3, 4, 5};  // กำหนดค่าเริ่มต้นใน array ขนาด 5 ตัว
    int i;

    printf("Before: ");
    for(i = 0; i < 5; i++) {
        printf("%d ", numbers[i]);
    }

    doubleArray(numbers, 5);  // เรียกใช้ฟังก์ชัน doubleArray โดยส่ง pointer ของ array และขนาด

    printf("\nAfter : ");
    for(i = 0; i < 5; i++) {
        printf("%d ", numbers[i]);
    }

    return 0;
}

// ฟังก์ชัน doubleArray รับ pointer ของ array และขนาดของ array
void doubleArray(int *arr, int size) {
    int i;
    for(i = 0; i < size; i++) {
        arr[i] = arr[i] * 2;  // คูณค่าทุกตัวใน array ด้วย 2
    }
}
