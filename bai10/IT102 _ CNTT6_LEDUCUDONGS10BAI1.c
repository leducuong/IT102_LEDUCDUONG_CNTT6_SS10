#include <stdio.h>

int main() {
    int arr[] = {3, 7, 2, 9, 5, 7, 8};
    int n = sizeof(arr) / sizeof(arr[0]);
    int x, found = 0;

    printf("NHAP PHAN TU CAN TIM: ");
    scanf("%d", &x);

    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("PHAN TU %d CO TAI VI TRI %d\n", x, i);
            found = 1;
        }
    }

    if (!found) {
        printf("PHAN TU KHONG TON TAI TRONG MANG\n");
    }

    return 0;
}
