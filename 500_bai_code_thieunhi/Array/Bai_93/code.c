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

int before(int x, int y, int isMin){
    return isMin ? x < y : x > y;
}

void down(int a[], int n, int i, int isMin){
    while(i < n / 2){
        int child = 2 * i + 1;
        if(child + 1 < n && before(a[child+1], a[child], isMin))
            child++;
        if(!before(a[child], a[i], isMin)) break;
        swap(&a[i], &a[child]);
        i = child;
    }
}

void build(int a[], int n, int isMin){
    // Bat dau tai nut cha cuoi cung.
    for(int i = n / 2 - 1; i >= 0; i--)
        down(a, n, i, isMin);
}

void sortWithBuffer(const int a[], int n){
    int *b = calloc((size_t)n, sizeof *b);
    if(b == NULL) exit(1);
    for(int i = 0; i < n; i++) b[i] = a[i];
    build(b, n, 1);
    for(int size = n; size > 0; size--){
        printf("%d%c", b[0], size == 1 ? '\n' : ' ');
        b[0] = b[size-1];
        down(b, size - 1, 0, 1);
    }
    free(b);
}

void sortInPlace(int a[], int n){
    build(a, n, 0);
    for(int end = n - 1; end > 0; end--){
        swap(&a[0], &a[end]);
        down(a, end, 0, 0);
    }
}

void solve(int a[], int n){
    sortWithBuffer(a, n);
    sortInPlace(a, n);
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
