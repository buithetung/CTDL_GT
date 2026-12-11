#include <stdio.h>
#include <stdlib.h>

void printArray(const int a[], int n){
    for(int i = 0; i < n; i++)
        printf("%d%c", a[i], i == n - 1 ? '\n' : ' ');
}

void swap(int *x, int *y){
    int t = *x;
    *x = *y;
    *y = t;
}

void quickSort(int a[], int l, int r){
    if(l >= r) return;
    int x = a[r], low = l, i = l, high = r;
    while(i <= high){
        if(a[i] < x){
            swap(&a[low], &a[i]);
            low++;
            i++;
        }else if(a[i] > x){
            swap(&a[i], &a[high]);
            high--; // Chua xet so vua dua den.
        }else i++;
    }
    quickSort(a, l, low - 1);
    quickSort(a, high + 1, r);
}

void solve(int a[], int n){
    quickSort(a, 0, n - 1);
    printArray(a, n);
}

int main(void){
    int n;
    if(scanf("%d", &n) != 1 || n <= 0) return 1;
    int *a = calloc((size_t)n, sizeof *a);
    if(a == NULL) return 1;
    for(int i = 0; i < n; i++){
        if(scanf("%d", &a[i]) != 1){
            free(a);
            return 1;
        }
    }
    solve(a, n);
    free(a);
    return 0;
}
