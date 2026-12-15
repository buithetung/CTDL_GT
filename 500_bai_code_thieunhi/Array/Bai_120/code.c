#include <stdio.h>
#include <stdlib.h>

void solve(int a[], int n){
    int l = 0, h = n - 1;
    while(l < h){
        int m = l + (h - l) / 2;
        if(a[m] > a[h]) l = m + 1;
        else h = m;
    }
    printf("%d\n", l);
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
