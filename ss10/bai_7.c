#include <stdio.h>
int main(){
	int n, x;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap cac phan tu cua mang (da sap xep tang dan):\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    int left = 0, right = n - 1;
    int mid;
    int found = -1; 

    while (left <= right) {
        mid = (left + right) / 2;

        if (arr[mid] == x) {
            found = mid;
            break;
        } else if (arr[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (found != -1) {
        printf("%d\n", found);
    } else {
        printf("Khong tim thay\n");
    }

    return 0;

}

