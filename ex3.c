#include <stdio.h>
#define MAX 100
void inputArray(int *arr, int *n);
double average(int *arr, int n);
int main() {
    int arr[MAX];
    int n;
    inputArray(arr, &n);
    double avg = average(arr, n);
    printf("\nGia tri trung binh cua mang: %.2f\n", avg);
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
double average(int *arr, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *(arr + i);   
    }
    return (double)sum / n;
}

