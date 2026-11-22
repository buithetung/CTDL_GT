#include <stdio.h>
#include <stdlib.h>

typedef struct {
    long long low, high;
} Range;

long long larger(long long x, long long y){
    return x > y ? x : y;
}

long long smaller(long long x, long long y){
    return x < y ? x : y;
}

void solve(const int a[], int n){
    if(n < 2){
        puts("Khong co");
        return;
    }
    Range *left = calloc((size_t)n, sizeof *left);
    if(left == NULL){
        perror("calloc");
        exit(1);
    }

    // Hai tong cuc tri cua cac doan ket thuc tai i.
    long long low = a[0], high = a[0];
    left[0] = (Range){low, high};
    for(int i = 1; i < n; i++){
        low = smaller(a[i], low + a[i]);
        high = larger(a[i], high + a[i]);
        left[i].low = smaller(left[i-1].low, low);
        left[i].high = larger(left[i-1].high, high);
    }

    // Duyet nguoc va thu moi cach cat truoc vi tri i.
    low = high = a[n-1];
    Range right = {low, high};
    long long best = 0;
    for(int i = n - 1; i >= 1; i--){
        if(i < n - 1){
            low = smaller(a[i], a[i] + low);
            high = larger(a[i], a[i] + high);
            right.low = smaller(right.low, low);
            right.high = larger(right.high, high);
        }
        best = larger(best, left[i-1].high - right.low);
        best = larger(best, right.high - left[i-1].low);
    }
    printf("%lld\n", best);
    free(left);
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