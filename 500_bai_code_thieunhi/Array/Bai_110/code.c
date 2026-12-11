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

int partition(int a[], int l, int r){
    int x = a[l + (r - l) / 2];
    int i = l - 1, j = r + 1;
    while(1){
        do i++; while(a[i] < x);
        do j--; while(a[j] > x);
        if(i >= j) return j;
        swap(&a[i], &a[j]);
    }
}

void quickSort(int a[], int l, int r){
    if(l >= r) return;
    int p = partition(a, l, r);
    quickSort(a, l, p);
    quickSort(a, p + 1, r);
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
