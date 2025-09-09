#include <stdio.h>

int main() {
    int start_number, stop_number;

    // วนลูปจนกว่าจะได้ start < stop
    while (1) {
        // รับค่าจากผู้ใช้
        printf("Enter start number: ");
        scanf("%d", &start_number);

        printf("Enter stop number: ");
        scanf("%d", &stop_number);

        // กรณี start < stop -> ออกจากลูปและพิมพ์ตัวเลข
        if (start_number < stop_number) {
            break;
        }

        // กรณี start == stop
        else if (start_number == stop_number) {
            printf("Your start number is equal to stop number, please try again!\n\n");
        }

        // กรณี start > stop
        else {
            printf("Your start number is greater than stop number, please try again!\n\n");
        }
    }

    // พิมพ์ตัวเลขเรียงจาก start ไปจนถึง stop
    printf("Sequential numbers are: ");
    for (int i = start_number; i <= stop_number; i++) {
        printf("%d ", i);
    }
    printf("\n");

    return 0;
}