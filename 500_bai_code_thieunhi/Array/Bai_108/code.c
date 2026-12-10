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
    int p = l;
    for(int i = l; i < r; i++){
        if(a[i] < a[r]){
            swap(&a[i], &a[p]);
            p++;
        }
    }
    swap(&a[p], &a[r]);
    return p;
}

void insert(int a[], int i){
    int x = a[i];
    while(i > 0 && a[i-1] > x){
        a[i] = a[i-1];
        i--;
    }
    a[i] = x;
}

void quickSort(int a[], int l, int r){
    if(r - l + 1 <= 8){
        for(int i = 1; i <= r - l; i++) insert(a + l, i);
        return;
    }
    int p = partition(a, l, r);
    quickSort(a, l, p - 1);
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
