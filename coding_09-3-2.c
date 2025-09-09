#include <stdio.h>

int main() {
    int i = 1; // เริ่มต้น i ที่ 1

    do {
        if (i == 6) {
            i++;           // ต้องเพิ่มก่อน continue เช่นกัน
            continue;      // ข้ามรอบนี้
        }
        printf("%d ", i);  // พิมพ์ค่า i
        i++;               // เพิ่มค่า i ทีละ 1
    } while (i <= 10);     // เงื่อนไขในการวนลูป

    return 0;
}