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

int search(int a[], int n, int k){
    if(a[0] == k) return 0;
    int i = 1;
    while(i < n && a[i] < k){
        if(i > (n - 1) / 2) return binary(a, i + 1, n - 1, k);
        i *= 2;
    }
    return binary(a, i / 2, i < n ? i : n - 1, k);
}

void solve(int a[], int n, int k){
    printf("%d\n", search(a, n, k));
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
