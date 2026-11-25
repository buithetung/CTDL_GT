#include <stdio.h>
#include <stdlib.h>

void swap(int *x, int *y){
    int temp = *x;
    *x = *y;
    *y = temp;
}

void solve(const int a[], int n){
    if(n < 3){
        puts("Khong co");
        return;
    }

    // x >= y >= z la ba so lon nhat da gap.
    int x = a[0], y = a[1], z = a[2];
    if(x < y) swap(&x, &y);
    if(y < z) swap(&y, &z);
    if(x < y) swap(&x, &y);
    int lo = z, next = y;

    for(int i = 3; i < n; i++){
        int v = a[i];
        if(v >= x){
            z = y;
            y = x;
            x = v;
        }else if(v >= y){
            z = y;
            y = v;
        }else if(v > z){
            z = v;
        }

        if(v <= lo){
            next = lo;
            lo = v;
        }else if(v < next){
            next = v;
        }
    }

    // Chi can nhan hai so int vi hai ung vien cung chua x.
    if(x > 0 && (long long)lo * next > (long long)y * z){
        printf("%d %d %d\n", lo, next, x);
    }else{
        printf("%d %d %d\n", z, y, x);
    }
}

int main(void){
    int n;
    if(scanf("%d", &n) != 1 || n <= 0){
        return 1;
    }

    int *a = calloc((size_t)n, sizeof *a);
    if(a == NULL){
        return 1;
    }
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