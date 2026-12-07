#include <stdio.h>
#include <stdlib.h>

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

void solve(int a[], int n, int k){
    // Dung k phan tu dau lam heap.
    build(a, k, 0);
    for(int i = k; i < n; i++){
        if(a[i] < a[0]){
            a[0] = a[i];
            down(a, k, 0, 0);
        }
    }
    printf("%d\n", a[0]);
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
    int k;
    if(scanf("%d", &k) != 1 || k < 1 || k > n){
        free(a);
        return 1;
    }
    solve(a, n, k);
    free(a);
    return 0;
}
