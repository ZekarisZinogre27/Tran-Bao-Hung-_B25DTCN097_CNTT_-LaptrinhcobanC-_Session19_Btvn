#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#define MAX 100
int isPrime(int n){
    if (n < 2) return 0;
    for (int i = 2; i <= (int)sqrt(n); i++)
        if (n % i == 0) return 0;
    return 1;
}

void nhapMang(int *a, int *n){
    printf("Nhap so phan tu: ");
    scanf("%d", n);
    if (*n < 0) *n = 0;
    if (*n > MAX) {
        printf("Vuot qua kich thuoc toi da (%d). Tu dong dat ve %d.\n", MAX, MAX);
        *n = MAX;
    }
    for (int i = 0; i < *n; i++){
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
}

void inMang(int *a, int n){
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
}

void inSoChan(int *a, int n){
    printf("Cac so chan: ");
    for (int i = 0; i < n; i++)
        if (a[i] % 2 == 0)
            printf("%d ", a[i]);
    printf("\n");
}

void inSoNguyenTo(int *a, int n){
    printf("Cac so nguyen to: ");
    for (int i = 0; i < n; i++)
        if (isPrime(a[i]))
            printf("%d ", a[i]);
    printf("\n");
}

void daoNguoc(int *a, int n){
    int l = 0, r = n - 1;
    while (l < r) {
        int tmp = a[l];
        a[l] = a[r];
        a[r] = tmp;
        l++;
        r--;
    }
}

void sapXepTang(int *a, int n){
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] > a[j]) {
                int tmp = a[i];
                a[i] = a[j];
                a[j] = tmp;
            }
}

void sapXepGiam(int *a, int n){
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] < a[j]) {
                int tmp = a[i];
                a[i] = a[j];
                a[j] = tmp;
            }
}

void timKiem(int *a, int n){
    int x, found = 0;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("Tim thay %d tai vi tri %d\n", x, i);
            found = 1;
        }
    }
    if (!found)
        printf("Khong tim thay trong mang!\n");
}
int main() {
    int a[MAX];
    int n = 0;
    int choice = 0;
    while (choice != 7){
        printf("\n******** Menu ********\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. In ra cac phan tu la so chan\n");
        printf("3. In ra so phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Nhap vao mot phan tu va tim kiem phan tu trong mang\n");
        printf("7. Thoat chuong trinh\n");
        do{
            printf("Lua chon cua ban (1-7): ");
            scanf("%d", &choice);
        }while(choice < 1 || choice > 7);

        switch(choice){
            case 1:
                nhapMang(a, &n);
                break;
            case 2:
                if (n == 0) printf("Hay nhap mang truoc!\n");
                else inSoChan(a, n);
                break;
            case 3:
                if (n == 0) printf("Hay nhap mang truoc!\n");
                else inSoNguyenTo(a, n);
                break;
            case 4:
                if (n == 0) printf("Hay nhap mang truoc!\n");
                else {
                    daoNguoc(a, n);
                    printf("Mang sau khi dao nguoc: ");
                    inMang(a, n);
                }
                break;
            case 5:
                if (n == 0) printf("Hay nhap mang truoc!\n");
                else {
                    int c;
                    printf("---- Menu Sap Xep ----\n");
                    printf("1. Tang dan\n");
                    printf("2. Giam dan\n");
                    printf("Nhap: ");
                    scanf("%d", &c);
                    if (c == 1) sapXepTang(a, n);
                    else if (c == 2) sapXepGiam(a, n);
                    else printf("Lua chon khong hop le!\n");

                    printf("Mang sau khi sap xep: ");
                    inMang(a, n);
                }
                break;
            case 6:
                if (n == 0) printf("Hay nhap mang truoc!\n");
                else timKiem(a, n);
                break;
            case 7:
                printf("Ket thuc chuong trinh\n");
                exit(0);
        }
    }
    return 0;
}
