#include <stdio.h>
#include <stdlib.h>

void swap(int *x, int *y){
    int temp = *x;
    *x = *y;
    *y = temp;
}

int quickSelect(int a[], int n, int k){
    int left = 0, right = n - 1;
    int target = k - 1;

    while(left < right){
        int pivot = a[left + (right - left) / 2];
        int lt = left, i = left, gt = right;

        // Tach thanh ba vung: nho hon, bang, lon hon pivot.
        while(i <= gt){
            if(a[i] < pivot){
                swap(&a[lt], &a[i]);
                lt++;
                i++;
            }else if(a[i] > pivot){
                swap(&a[i], &a[gt]);
                gt--;  // Phan tu vua dua ve i chua duoc xet.
            }else{
                i++;
            }
        }

        if(target < lt){
            right = lt - 1;
        }else if(target > gt){
            left = gt + 1;
        }else{
            return pivot;
        }
    }
    return a[left];
}

int main(void){
    int n;
    if(scanf("%d", &n) != 1 || n <= 0){
        return 1;
    }

    int *a = malloc((size_t)n * sizeof *a);
    if(a == NULL){
        return 1;
    }
    for(int i = 0; i < n; i++){
        if(scanf("%d", &a[i]) != 1){
            free(a);
            return 1;
        }
    }

    int k;
    if(scanf("%d", &k) != 1 || k < 1 || k > n){
        free(a);
        return 1;
    }

    printf("%d\n", quickSelect(a, n, k));
    free(a);
    return 0;
}