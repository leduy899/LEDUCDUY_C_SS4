#include <stdio.h>
/*Viết chương trình C, trong đó:
Yêu cầu người dùng nhập vào một số nguyên.
Kiểm tra số đó có:
Chia hết cho 3,
Chia hết cho 5,
Hoặc chia hết cho cả 3 và 5.
In kết quả tương ứng ra màn hình.
Ví dụ:
Input:  Nhap mot so nguyen: 9
Output: So vua nhap chia het cho 3


Input: Nhap mot so nguyen: 15
Output: So vua nhap chia het cho ca 3 va 5*/
int main(void) {
    int number;
    printf("Enter a number: ");
    scanf("%d",&number);
    if (number % 3 == 0 ) {
        if (number % 5 == 0 ) {
            printf("So %d chia het cho ca 3 va 5",number);
        }else {
            printf ("So %d chia het cho 3",number);
        }
    }else if (number % 5 == 0 ) {
        printf("So %d chia het cho 5 ",number);
    }else {
        printf("%d khong chia het cho ca 3 va 5",number);
    }
    return 0;
}