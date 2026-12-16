#include <stdio.h>
#include <stdlib.h>

// upper = 0 tim so dau tien >= k, upper = 1 tim so dau tien > k.
int bound(int a[], int n, int k, int upper){
    int l = 0, h = n;
    while(l < h){
        int m = l + (h - l) / 2;
        if(a[m] < k || (upper && a[m] == k)) l = m + 1;
        else h = m;
    }
    return l;
}

void solve(int a[], int n, int k){
    int l = bound(a, n, k, 0);
    int h = bound(a, n, k, 1);
    if(l == h) puts("-1 -1");
    else printf("%d %d\n", l, h - 1);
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
