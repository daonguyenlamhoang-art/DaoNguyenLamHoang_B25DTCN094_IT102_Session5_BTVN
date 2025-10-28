#include <stdio.h>

int main() {
    float thuNhap, thueSuat, thuePhaiDong;

    printf("Nhap muc thu nhap 1 thang (trieu dong): ");
    scanf("%f", &thuNhap);

    if (thuNhap <= 5) {
        thueSuat = 5;
    }
	else if (thuNhap <= 10) {
        thueSuat = 10;
    } 
	else if (thuNhap >10){
    	thueSuat = 15;
    }
thuePhaiDong = thuNhap * (thueSuat / 100);

    printf("Thu nhap: %.2f trieu dong\n", thuNhap);
    //%f dua phan thu nhap ve so thuc
    //.2 la lay 2 so 0 sau dau cham
    // \n la dau xuong dong
    printf("Thue suat: %.0f%%\n", thueSuat);
    //%f dua phan thue suat ve dang so thuc
    // .0 la khong lay cac so dang sau dau cham
    // %% la dau %
    printf("Thue phai dong: %.2f trieu dong\n", thuePhaiDong);
    //

    return 0;
}

