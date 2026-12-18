#include <stdio.h>
#include <stdlib.h>

long long max(long long x, long long y){
    return x > y ? x : y;
}

long long best(int a[], int l, int h){
    if(l == h) return a[l];
    int m = l + (h - l) / 2;
    long long left = a[m], right = a[m+1], s = 0;
    for(int i = m; i >= l; i--){
        s += a[i];
        left = max(left, s);
    }
    s = 0;
    for(int i = m + 1; i <= h; i++){
        s += a[i];
        right = max(right, s);
    }
    long long x = best(a, l, m);
    long long y = best(a, m + 1, h);
    return max(max(x, y), left + right);
}

void solve(int a[], int n){
    printf("%lld\n", best(a, 0, n - 1));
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
