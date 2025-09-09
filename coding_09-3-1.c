#include <stdio.h>

int main() {
    int i = 1; // เริ่มต้น i ที่ 1

    while (i <= 10) {
        if (i == 6) {
            i++;           // ต้องเพิ่มก่อน continue มิฉะนั้นจะวนลูปที่ i = 6 ตลอด
            continue;      // ข้ามรอบนี้ ไม่พิมพ์ 6
        }
        printf("%d ", i);  // พิมพ์ค่า i
        i++;               // เพิ่มค่า i ทีละ 1
    }

    return 0;
}