#include <stdio.h>
#include <stdlib.h>

int search(int a[], int n, int k){
    int l = 0, h = n - 1;
    while(l <= h){
        int m = l + (h - l) / 2;
        if(a[m] == k) return m;
        if(a[l] <= a[m]){
            if(a[l] <= k && k < a[m]) h = m - 1;
            else l = m + 1;
        }else{
            if(a[m] < k && k <= a[h]) l = m + 1;
            else h = m - 1;
        }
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
