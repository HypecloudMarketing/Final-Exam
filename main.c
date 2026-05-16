#include <stdio.h>
#include <string.h>

// CAU 1
// Tinh tien cuoc taxi theo so km di chuyen
/*
int main() {
    float quangDuong;
    float tongTien = 0;

    printf("Vui long nhap so km di chuyen: ");
    scanf("%f", &quangDuong);

    if (quangDuong <= 1) {
        tongTien = 15000;
    } else if (quangDuong <= 10) {
        tongTien = 15000 + (quangDuong - 1) * 13500;
    } else {
        tongTien = 15000 + 9 * 13500 + (quangDuong - 10) * 11000;
    }

    if (quangDuong > 20) {
        tongTien = tongTien * 0.9;
    }

    printf("Tong so tien phai tra la: %.0f VND\n", tongTien);

    return 0;
}
*/

// CAU 2
// Xu ly so lieu tu mang so nguyen
/*
int main() {
    int mang[100];
    int soLuong;
    int i;
    int tongDuong = 0;
    int demDuong = 0;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &soLuong);

    for (i = 0; i < soLuong; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &mang[i]);
    }

    printf("Cac so chan co trong mang la: ");
    for (i = 0; i < soLuong; i++) {
        if (mang[i] % 2 == 0) {
            printf("%d ", mang[i]);
        }
    }
    printf("\n");

    for (i = 0; i < soLuong; i++) {
        if (mang[i] > 0) {
            tongDuong = tongDuong + mang[i];
            demDuong = demDuong + 1;
        }
    }

    if (demDuong == 0) {
        printf("Khong co so duong trong mang\n");
    } else {
        float trungBinh = (float) tongDuong / demDuong;
        printf("Trung binh cong cua cac so duong la: %.2f\n", trungBinh);
    }

    return 0;
}
*/

// CAU 3
// Phan loai ky tu trong chuoi
/*
int main() {
    char chuoi[256];
    int soChuCai = 0;
    int soChuSo = 0;
    int i;
    int doDai;

    printf("Vui long nhap mot chuoi ky tu: ");
    scanf("%[^\n]", chuoi);

    doDai = strlen(chuoi);

    for (i = 0; i < doDai; i++) {
        if ((chuoi[i] >= 'A' && chuoi[i] <= 'Z') || (chuoi[i] >= 'a' && chuoi[i] <= 'z')) {
            soChuCai++;
        } else if (chuoi[i] >= '0' && chuoi[i] <= '9') {
            soChuSo++;
        }
    }

    printf("So luong chu cai trong chuoi la: %d\n", soChuCai);
    printf("So luong chu so trong chuoi la: %d\n", soChuSo);

    return 0;
}
*/

// CAU 4
// Tim gia tri lon nhat va nho nhat bang con tro
/*
void findExtremes(int arr[], int n, int *max, int *min) {
    *max = arr[0];
    *min = arr[0];
    int i;
    for (i = 1; i < n; i++) {
        if (arr[i] > *max) {
            *max = arr[i];
        }
        if (arr[i] < *min) {
            *min = arr[i];
        }
    }
}

int main() {
    int mang[] = {4, -2, 8, 1, 9, 5};
    int soLuong = sizeof(mang) / sizeof(mang[0]);
    int giaTriLon, giaTriNho;

    findExtremes(mang, soLuong, &giaTriLon, &giaTriNho);

    printf("Gia tri lon nhat trong mang la: %d\n", giaTriLon);
    printf("Gia tri nho nhat trong mang la: %d\n", giaTriNho);

    return 0;
}
*/
