#include <stdio.h>
#define MAX_SIZE 100

int main() {
    int arr[MAX_SIZE];
    int size = 0;
    int choice;
    do {
        printf("\n--- MENU ---\n");
        printf("1. Nhap so phan tu va gia tri cho mang\n");
        printf("2. In ra gia tri cac phan tu trong mang\n");
        printf("3. Tim gia tri nho nhat va lon nhat\n");
        printf("4. In ra tong cua tat ca cac phan tu\n");
        printf("5. Them mot phan tu vao cuoi mang\n");
        printf("6. Xoa phan tu tai mot vi tri cu the\n");
        printf("7. Sap xep mang (Bubble Sort)\n");
        printf("8. Tim kiem mot phan tu (Linear Search)\n");
        printf("9. In ra cac so nguyen to\n");
        printf("0. Thoat\n");
        printf("-----------------\n");
        printf("Nhap lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                printf("Nhap so phan tu (toi da %d): ", MAX_SIZE);
                scanf("%d", &size);
                if (size > MAX_SIZE || size <= 0) {
                    printf("So phan tu khong hop le!\n");
                    size = 0;
                    break;
                }
                printf("Nhap cac phan tu cua mang:\n");
                for (int i = 0; i < size; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                break;
            }
            case 2: {
                if (size == 0) {
                    printf("Mang rong.\n");
                    break;
                }
                printf("Cac phan tu trong mang la:\n");
                for (int i = 0; i < size; i++) {
                    printf("arr[%d] = %d", i, arr[i]);
                    if (i < size - 1) {
                        printf(", ");
                    }
                }
                printf("\n");
                break;
            }
            case 3: {
                if (size == 0) {
                    printf("Mang rong.\n");
                    break;
                }
                int min = arr[0];
                int max = arr[0];
                for (int i = 1; i < size; i++) {
                    if (arr[i] < min) {
                        min = arr[i];
                    }
                    if (arr[i] > max) {
                        max = arr[i];
                    }
                }
                printf("Gia tri nho nhat: %d\n", min);
                printf("Gia tri lon nhat: %d\n", max);
                break;
            }
            case 4: {
                if (size == 0) {
                    printf("Mang rong.\n");
                    break;
                }
                int sum = 0;
                for (int i = 0; i < size; i++) {
                    sum += arr[i];
                }
                printf("Tong cua cac phan tu: %d\n", sum);
                break;
            }
            case 5: {
                if (size >= MAX_SIZE) {
                    printf("Mang da day.\n");
                    break;
                }
                int newElement;
                printf("Nhap gia tri muon them: ");
                scanf("%d", &newElement);
                arr[size] = newElement;
                size++;
                printf("Da them phan tu.\n");
                break;
            }
            case 6: {
                if (size == 0) {
                    printf("Mang rong.\n");
                    break;
                }
                int position;
                printf("Nhap vi tri muon xoa (0 den %d): ", size - 1);
                scanf("%d", &position);
                if (position < 0 || position >= size) {
                    printf("Vi tri khong hop le.\n");
                    break;
                }
                for (int i = position; i < size - 1; i++) {
                    arr[i] = arr[i + 1];
                }
                size--;
                printf("Da xoa phan tu tai vi tri %d.\n", position);
                break;
            }
            case 7: {
                if (size == 0) {
                    printf("Mang rong.\n");
                    break;
                }
                int temp;
                for (int i = 0; i < size - 1; i++) {
                    for (int j = 0; j < size - i - 1; j++) {
                        if (arr[j] > arr[j + 1]) {
                            temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                        }
                    }
                }
                printf("Mang da duoc sap xep tang dan.\n");
                break;
            }
            case 8: {
                if (size == 0) {
                    printf("Mang rong.\n");
                    break;
                }
                int target, foundIndex = -1;
                printf("Nhap phan tu can tim: ");
                scanf("%d", &target);
                for (int i = 0; i < size; i++) {
                    if (arr[i] == target) {
                        foundIndex = i;
                        break;
                    }
                }
                if (foundIndex != -1) {
                    printf("Tim thay %d tai vi tri %d.\n", target, foundIndex);
                } else {
                    printf("Khong tim thay %d trong mang.\n", target);
                }
                break;
            }
            case 9: {
                if (size == 0) {
                    printf("Mang rong.\n");
                    break;
                }
                printf("Cac so nguyen to trong mang la: ");
                int primeCount = 0;
                for (int i = 0; i < size; i++) {
                    int number = arr[i];
                    if (number <= 1) continue;

                    int isPrime = 1; // 1 = true, 0 = false
                    for (int j = 2; j * j <= number; j++) {
                        if (number % j == 0) {
                            isPrime = 0;
                            break;
                        }
                    }
                    if (isPrime) {
                        printf("%d ", number);
                        primeCount++;
                    }
                }
                if (primeCount == 0) {
                    printf("Khong co so nguyen to nao trong mang.");
                }
                printf("\n");
                break;
            }
            case 0:
                printf("Ket thuc chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le.\n");
        }
    } while (choice != 0);
    return 0;
}