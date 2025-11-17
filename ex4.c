#include <stdio.h>
#define MAX 100
void inputArray(int *arr, int *n);
int countValue(int *arr, int n, int x);
int main() {
    int arr[MAX];
    int n, x;
    inputArray(arr, &n);
    printf("Nhap gia tri can dem: ");
    scanf("%d", &x);
    int count = countValue(arr, n, x);
    printf("Gia tri %d xuat hien %d lan trong mang\n", x, count);

    return 0;
}
void inputArray(int *arr, int *n) {
    do {
        printf("Nhap so phan tu n: ");
        scanf("%d", n);
    } while (*n < 1 || *n > MAX);

    for (int i = 0; i < *n; i++) {
        printf("Nhap phan tu %d: ", i + 1);
        scanf("%d", arr + i); 
    }
}
int countValue(int *arr, int n, int x) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) {  
            count++;
        }
    }
    return count;
}

