#include<stdio.h>
double average(int *arr, int n) {
    if (n == 0) return 0;
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *(arr + i);
    }
    return (double)sum / n;
}
int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    double avg = average(arr, n);
    printf("Gia tri trung binh cua mang la: %.2lf\n", avg);
    return 0;
}
