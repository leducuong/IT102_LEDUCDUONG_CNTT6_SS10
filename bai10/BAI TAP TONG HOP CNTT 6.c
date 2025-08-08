#include <stdio.h>

int main() {
    int arr[100];
    int n = 0;
    int size = sizeof(arr) / sizeof(arr[0]);
    int choice;

    do {
        printf("---------QUAN LY DANH SACH SO NGUYEN---------\n");
        printf("1. THEM PHAN TU VAO VI TRI BAT KY\n");
        printf("2. XOA PHAN TU O VI TRI BAT KY\n");
        printf("3. CAP NHAT GIA TRI TAI VI TRI BAT KY\n");
        printf("4. TIM KIEM PHAN TU TRONG MANG\n");
        printf("5. HIEN THI MANG\n");
        printf("6. SAP XEP MANG\n");
        printf("7. THOAT CHUONG TRINH\n");
        printf("LUA CHON CUA BAN: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                int x;
                printf("THEM PHAN TU MA BAN MUON");
                scanf("%d", &x);
                for (int i = 0; i < size; i++) {
                    printf("%d ", arr[i]);
                    x=arr[i];
                    arr[i] = arr[i + 1];
                }
            }
                break;
            case 2:

                break;

            case 3:

                break;

            case 4:

                break;

            case 5:
                printf("MANG HIEN TAI LA: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
                break;

            case 6:

                break;

            case 7:
                printf("DANG THOAT CHUONG TRINH...\n");
                break;

            default:
                printf("LUA CHON KHONG HOP LE. VUI LONG NHAP LAI.\n");
                break;
        }

    } while (choice != 7);

    return 0;
}
