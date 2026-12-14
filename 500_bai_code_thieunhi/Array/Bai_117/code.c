#include <stdio.h>
#include <stdlib.h>

int binary(int a[], int l, int h, int k){
    while(l <= h){
        int m = l + (h - l) / 2;
        if(a[m] == k) return m;
        if(a[m] < k) l = m + 1;
        else h = m - 1;
    }
    return -1;
}

int ternary(int a[], int n, int k){
    int l = 0, h = n - 1;
    while(l <= h){
        int d = (h - l) / 3;
        int u = l + d, v = h - d;
        if(a[u] == k) return u;
        if(a[v] == k) return v;
        if(k < a[u]) h = u - 1;
        else if(k > a[v]) l = v + 1;
        else{
            l = u + 1;
            h = v - 1;
        }
    }
    return -1;
}

void solve(int a[], int n, int k){
    printf("%d %d\n", ternary(a, n, k), binary(a, 0, n - 1, k));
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
    if(scanf("%d", &k) != 1 ){
        free(a);
        return 1;
    }
    solve(a, n, k);
    free(a);
    return 0;
}
