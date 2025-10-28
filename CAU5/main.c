#include<stdio.h>

int main(){
    int number1,number2,number3,max,min;
    printf("Nhap vao 3 so 1, 2, va 3 co gia tri bat ki :");
    scanf("%d %d %d",&number1, &number2, &number3);
    if(number1 < number2){
        max = number2;
        min = number1;
    }else{
        max = number1;
        min = number2;
    }
    if(number3 > min && number3 < max){
        printf("So thu 3 nam trong khoang giua so thu 1 va so thu 2");
    }else{
        printf("So thu 3 ko nam trong khoang giua so thu 1 va so thu 2");
    }
    return 0;
}
