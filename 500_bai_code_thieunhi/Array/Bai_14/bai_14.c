#include <stdio.h>
#include <stdlib.h>

// Hàm sinh số giả ngẫu nhiên từ 0 đến k-1
int randomBelow(int k, long long *seed) {
    const long long M = 4294967296LL;
    long long size = M / k;

    do {
        *seed = (1664525 * (*seed) + 1013904223) % M;
    } while (*seed >= size * k);

    return (int)(*seed / size);
}

// Thuật toán Fisher-Yates
void shuffle(int a[], int n, long long seed) {
    for (int i = n - 1; i > 0; i--) {
        int j = randomBelow(i + 1, &seed);

        // Đổi chỗ hai phần tử
        int temp = a[i];
        a[i] = a[j];
        a[j] = temp;
    }
}

int main(void) {
    int n;
    long long seed = 12345;

    if (scanf("%d", &n) != 1 || n <= 0)
        return 0;

    // Cấp phát động
    int *a = (int *)malloc(n * sizeof(int));

    if (a == NULL)
        return 1;

    // Nhập mảng
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            free(a);
            return 1;
        }
    }

    // Xáo trộn mảng
    shuffle(a, n, seed);

    // Xuất mảng
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    free(a);

    return 0;
}