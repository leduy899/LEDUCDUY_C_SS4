#include <stdio.h>
#include <time.h> // Thư viện để lấy năm hiện tại

int main() {
    // Khai báo biến
    int namSinh;
    float diemTB;
    int tuoi;

    // 1. Lấy năm hiện tại
    // time_t là kiểu dữ liệu thời gian
    time_t t = time(NULL);
    // struct tm là một cấu trúc chứa các thành phần của thời gian (năm, tháng, ngày...)
    struct tm tm = *localtime(&t);
    // tm.tm_year trả về số năm tính từ 1900, nên cần cộng thêm 1900
    int namHienTai = tm.tm_year + 1900;

    // 2. Yêu cầu nhập liệu
    printf("Nhap nam sinh: ");
    scanf("%d", &namSinh);

    printf("Nhap diem trung binh: ");
    scanf("%f", &diemTB);

    // 3. Kiểm tra năm sinh hợp lệ
    if (namSinh <= 1900 || namSinh > namHienTai) {
        printf("Nam sinh khong hop le\n");
        // Kết thúc chương trình nếu năm sinh không hợp lệ
        return 1;
    }

    // 4. Tính toán và Xếp loại (chỉ thực hiện nếu năm sinh hợp lệ)

    // Tính tuổi
    tuoi = namHienTai - namSinh;

    // In kết quả
    printf("\n--- THONG TIN SINH VIEN ---\n");
    printf("Nam sinh: %d\n", namSinh);
    printf("Diem TB: %.1f\n", diemTB);

    // 5. Kiểm tra tuổi
    if (tuoi >= 18) {
        printf("Tuoi: %d (Du 18 tuoi)\n", tuoi);
    } else {
        printf("Tuoi: %d (Chua du 18 tuoi)\n", tuoi);
    }

    // 6. Xếp loại học lực
    printf("Hoc luc: ");
    if (diemTB < 5.0) {
        printf("Yeu\n");
    } else if (diemTB < 6.5) { // Đã >= 5.0
        printf("Trung binh\n");
    } else if (diemTB < 8.0) { // Đã >= 6.5
        printf("Kha\n");
    } else { // Đã >= 8.0
        printf("Gioi\n");
    }

    return 0; // Kết thúc chương trình thành công
}