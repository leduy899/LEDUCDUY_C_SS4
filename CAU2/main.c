#include <stdio.h>
/*
*Viết chương trình C, trong đó:
Yêu cầu người dùng nhập vào một số nguyên.
Kiểm tra xem số đó là số chẵn hay số lẻ.
In kết quả ra màn hình.
Ví dụ:
Input: Nhap mot so nguyen: 8
Output: So vua nhap la so chan
 */
int main(void) {
    int number;
    printf("Enter a number: ");
    scanf("%d",&number);
    if (number % 2 == 0) {
        printf("%d is an even number",number);
    }else
        printf("%d is an odd number",number);
    return 0;
}