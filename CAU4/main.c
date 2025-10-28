
/*
*Viết chương trình C, trong đó:
Yêu cầu người dùng nhập vào một số nguyên đại diện cho tháng (1–12).
In ra số ngày của tháng đó:
Tháng 1, 3, 5, 7, 8, 10, 12 có 31 ngày.
Tháng 4, 6, 9, 11 có 30 ngày.
Tháng 2 có 28 hoặc 29 ngày (tùy năm nhuận).
Nếu nhập ngoài khoảng 1–12 thì in ra “Thang khong hop le”.
Ví dụ:
Input: Nhap thang: 2
Output: Thang 2 co 28 hoac 29 ngay
 */
#include<stdio.h>
int main()
{
    int month, year;
    do
    {
        printf("Nhap vao thang: \n");
        scanf("%d", &month);
        if (month < 1 || month > 12)
            printf("Xin vui long nhap lai!\n");
    }while(month < 1 || month > 12);
    do
    {
        printf("Nhap vao nam: \n");
        scanf("%d", &year);
        if(year < 0 )
        {
            printf("Xin vui long nhap lai!\n");
        }
    }while(year < 0);
    switch(month)
    {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            printf("\nCo 31 ngay");
            break;
        case 4: case 6: case 9 : case 11:
            printf("\nCo 30 ngay");
            break;
        case 2:
            if((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
            {
                printf("\nCo 29 ngay !");
            }
            else
            {
                printf("\nCo 28 ngay !");
            }
    }
}