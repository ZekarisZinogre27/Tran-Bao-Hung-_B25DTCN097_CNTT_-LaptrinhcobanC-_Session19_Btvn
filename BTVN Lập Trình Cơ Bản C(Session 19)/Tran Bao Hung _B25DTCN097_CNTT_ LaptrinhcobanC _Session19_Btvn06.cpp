#include<stdio.h>

void copyArray(int *src, int *dest, int n){
    int *p = src;
    int *q = dest;
    while(n--){
        *q = *p;
        q++;
        p++;
    }
}
int main(){
    int a[] = {5, 6, 7, 8, 9};
    int n = sizeof(a) / sizeof(a[0]);
    int b[n];

    copyArray(a, b, n);

    printf("Mang b sau khi sao chep: ");
    for(int i = 0; i < n; i++){
        printf("%d ", *(b + i));
    }
    return 0;
}
