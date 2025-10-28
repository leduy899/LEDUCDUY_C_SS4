#include<stdio.h>

int main(){
    //1.Khai bao bien
    int oldindex, newindex,sodien;
    float summoney = 0.0 ;
    //2.Nhap vao gia tri cua so dien moi cu
    printf("Nhap vao chi so dien cu (dau thang) :");
    scanf("%d",&oldindex);
    printf("Nhap vao chi so dien moi (cuoi thang) :");
    scanf("%d",&newindex);
    //3.Dung cau lenh dieu kien if de tinh tien dien
    sodien = newindex - oldindex;
    printf("So dien thang la :%d  Kwh\n",sodien);
    if(sodien < 0){
        printf("Loi cu phap nhap lai");
    }
    if(sodien < 50){
        summoney = sodien * 10000;
    }else if(sodien < 100 ){
        summoney = sodien * 15000;
    }else if(sodien < 150){
        summoney = sodien * 20000;
    }else if(sodien < 200 ){
        summoney = sodien * 25000;
    }else{
        summoney = sodien * 30000;
        //4.In ra tien dien tieu thu trong thang
        printf("Tong so tien dien phai tra : %.3f  VND\n",summoney);
    }
    return 0;
}