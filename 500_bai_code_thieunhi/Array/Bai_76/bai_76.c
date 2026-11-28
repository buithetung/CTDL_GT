#include <stdio.h>
#include <stdlib.h>

void swap(int *x, int *y){
    int t = *x;
    *x = *y;
    *y = t;
}

void solve(const int a[], int n){
    if(n < 3){
        puts("Khong co");
        return;
    }
    int x = a[0], y = a[1], z = a[2];
    if(x > y) swap(&x, &y);
    if(y > z) swap(&y, &z);
    if(x > y) swap(&x, &y);
    int high = z, second = y;

    // x <= y <= z la ba so nho nhat, high >= second la hai so lon nhat.
    for(int i = 3; i < n; i++){
        int v = a[i];
        if(v <= x){
            z = y; y = x; x = v;
        }else if(v <= y){
            z = y; y = v;
        }else if(v < z){
            z = v;
        }
        if(v >= high){
            second = high; high = v;
        }else if(v > second){
            second = v;
        }
    }
    long long pair = (long long)y * z;
    long long other = (long long)high * second;
    if(x < 0 && other > pair) pair = other;

    long long result;
    if(__builtin_mul_overflow(pair, x, &result)) puts("Tran so");
    else printf("%lld\n", result);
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