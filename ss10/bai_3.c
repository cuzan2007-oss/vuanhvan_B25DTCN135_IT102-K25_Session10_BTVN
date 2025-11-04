#include <stdio.h>
int main(){
	int n, i, x;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("Phan tu %d duoc tim thay tai chi so %d\n", x, i);
            break;
        }
    }

    if (i == n) {
        printf("Khong tim thay\n");
    }

    return 0;

}

