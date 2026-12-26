#include <stdio.h>
#include <stdlib.h>

int lower(int a[], int l, int h, int k){
    if(l == h) return l;
    int m = l + (h - l) / 2;
    if(a[m] < k) return lower(a, m + 1, h, k);
    return lower(a, l, m, k);
}

void solve(int a[], int n, int k){
    int p = lower(a, 0, n, k);
    if(p < n && a[p] == k) printf("%d %d\n", k, k);
    else{
        if(p > 0) printf("%d ", a[p-1]);
        else printf("NA ");
        if(p < n) printf("%d\n", a[p]);
        else puts("NA");
    }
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
