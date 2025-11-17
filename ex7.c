#include <stdio.h>
#include <stdlib.h>
int main() {
    int *arr = NULL;   
    int n;             
    int choice;        
    int i;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap vao so phan tu va cac phan tu\n");
        printf("2. Hien thi cac phan tu trong mang\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        switch(choice) {
            case 1:
                printf("Nhap vao so phan tu: ");
                scanf("%d", &n);
                arr = (int*)malloc(n * sizeof(int)); 
                if(arr == NULL) {
                    printf("Cap phat bo nho that bai!\n");
                    exit(1);
                }
                for(i = 0; i < n; i++) {
                    printf("Nhap phan tu thu %d: ", i + 1);
                    scanf("%d", arr + i);
                }
                break;

            case 2:
                if(arr == NULL) {
                    printf("Mang chua duoc nhap\n");
                } else {
                    printf("Cac phan tu trong mang: ");
                    for(i = 0; i < n; i++) {
                        printf("%d ", *(arr + i)); 
                    }
                    printf("\n");
                }
                break;

            case 3:
                if(arr == NULL) {
                    printf("Mang chua duoc nhap\n");
                } else {
                    printf("Do dai mang la: %d\n", n);
                }
                break;

            case 4:
                if(arr == NULL) {
                    printf("Mang chua duoc nhap\n");
                } else {
                    int sum = 0;
                    for(i = 0; i < n; i++) {
                        sum += *(arr + i); 
                    }
                    printf("Tong cac phan tu trong mang: %d\n", sum);
                }
                break;

            case 5:
                if(arr == NULL) {
                    printf("Mang chua duoc nhap\n");
                } else {
                    int max = *arr;
                    for(i = 1; i < n; i++) {
                        if(*(arr + i) > max) {
                            max = *(arr + i);
                        }
                    }
                    printf("Phan tu lon nhat trong mang: %d\n", max);
                }
                break;

            case 6:
                printf("Thoat chuong trinh\n");
                free(arr); 
                break;

            default:
                printf("Lua chon khong hop le! Vui long chon lai\n");
        }
    } while(choice != 6);

    return 0;
}


