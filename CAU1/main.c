#include <stdio.h>

int main() {
    int number ;
    printf("Nhap vao mot so nguyen:");
    scanf("%d",&number);
    if (number > 0) {
        printf("%d la mot so nguyen duong",number);
    }else if (number < 0) {
        printf(" %d la mot so am",number);
    }else
        printf("%d la so 0", number);
    return 0;
}