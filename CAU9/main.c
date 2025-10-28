#include <stdio.h>
#include <stdbool.h>

int main() {
    int day, month, year;
    printf("Nhap ngay: ");
    scanf("%d", &day);
    printf("Nhap thang: ");
    scanf("%d", &month);
    printf("Nhap nam: ");
    scanf("%d", &year);

    bool valid = true;
    int dayMax;

    // 2. Kiểm tra tháng
    if (month < 1 || month > 12 || day > 31 || day < 1 || year <0 ) {
        valid = false;
    } else {
        // 3. Kiểm tra ngày dựa trên tháng và năm
        switch (month) {
            case 1:
            case 3:
            case 5:
            case 7:
            case 8:
            case 10:
            case 12:
                dayMax = 31; // Các tháng có 31 ngày
                break;
            case 4:
            case 6:
            case 9:
            case 11:
                dayMax = 30; // Các tháng có 30 ngày
                break;
            case 2:
                // Kiểm tra năm nhuận
                if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
                    dayMax = 29; // Năm nhuận, tháng 2 có 29 ngày
                } else {
                    dayMax = 28; // Năm không nhuận, tháng 2 có 28 ngày
                }
                break;
        }

        // Kiểm tra ngày có nằm trong khoảng hợp lệ [1, dayMax] không
        if (day < 1 || day > dayMax) {
            valid = false;
        }
    }

    // 4. In kết quả
    if (valid) {
        printf("Ngay thang nam hop le\n");
    } else {
        printf("Ngay thang nam khong hop le\n");
    }

    return 0;
}