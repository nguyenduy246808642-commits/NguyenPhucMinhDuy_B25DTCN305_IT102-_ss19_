#include <stdio.h>
#define MAX 100
void inputArray(int *arr, int n);
int compareArrays(int *a, int *b, int n);
int main() {
    int n;
    do {
        printf("Nhap so phan tu n: ");
        scanf("%d", &n);
    } while (n < 1 || n > MAX);

    int a[MAX], b[MAX];


    printf("Nhap mang a:\n");
    inputArray(a, n);
    printf("Nhap mang b:\n");
    inputArray(b, n);
    int result = compareArrays(a, b, n);

    if (result) {
        printf("Hai mang giong nhau.\n");
    } else {
        printf("Hai mang khac nhau.\n");
    }
    return 0;
}
void inputArray(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu %d: ", i + 1);
        scanf("%d", arr + i); 
    }
}
int compareArrays(int *a, int *b, int n) {
    for (int i = 0; i < n; i++) {
        if (*(a + i) != *(b + i)) { 
            return 0; 
        }
    }
    return 1; 
}

