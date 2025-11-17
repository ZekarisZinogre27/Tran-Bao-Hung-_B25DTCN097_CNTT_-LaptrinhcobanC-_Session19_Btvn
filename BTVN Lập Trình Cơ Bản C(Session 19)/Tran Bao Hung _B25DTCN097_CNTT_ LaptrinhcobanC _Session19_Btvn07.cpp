#include<stdio.h>
#include<stdlib.h>
#define MAX 100

void nhapMang(int *a, int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);
    if (*n < 0) *n = 0;
    if (*n > MAX) {
        printf("Vuot qua kich thuoc toi da (%d). Tu dong dat ve %d.\n", MAX, MAX);
        *n = MAX;
    }
    for (int i = 0; i < *n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", a + i);
    }
}

void inMang(int *a, int n) {
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++)
        printf("%d ", *(a + i));
    printf("\n");
}

int doDaiMang(int n) {
    return n;
}

int tongMang(int *a, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++)
        sum += *(a + i);
    return sum;
}

int phanTuLonNhat(int *a, int n) {
    if (n == 0) return 0;
    int max = *a;
    for (int i = 1; i < n; i++)
        if (*(a + i) > max)
            max = *(a + i);
    return max;
}

int main() {
    int a[MAX];
    int n = 0;
    int choice = 0;
    do {
        printf("\n******** Menu ********\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. Hien thi cac phan tu trong mang\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("Lua chon cua ban (1-6): ");
        scanf("%d", &choice);
        switch(choice) {
            case 1:
                nhapMang(a, &n);
                break;
            case 2:
                inMang(a, n);
                break;
            case 3:
                printf("Do dai mang la: %d\n", doDaiMang(n));
                break;
            case 4:
                printf("Tong cac phan tu trong mang la: %d\n", tongMang(a, n));
                break;
            case 5:
                if (n == 0) 
                    printf("Mang rong!\n");
                else
                    printf("Phan tu lon nhat trong mang la: %d\n", phanTuLonNhat(a, n));
                break;
            case 6:
                printf("Ket thuc chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le! Vui long chon tu 1 den 6.\n");
        }
    } while(choice != 6);
    return 0;
}
