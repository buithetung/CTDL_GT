#include <stdio.h>
#include <stdlib.h>

int search(int a[], int n, int k){
    int l = 0, h = n - 1;
    while(l <= h && a[l] <= k && k <= a[h]){
        if(a[l] == a[h]) return l;
        long long x = (long long)k - a[l];
        long long y = (long long)a[h] - a[l];
        int pos = l + (int)(x * (h - l) / y);
        if(a[pos] == k) return pos;
        if(a[pos] < k) l = pos + 1;
        else h = pos - 1;
    }
    return -1;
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
