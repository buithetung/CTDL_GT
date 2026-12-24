#include <stdio.h>
#include <stdlib.h>

void solve(int a[], int n){
    if(n < 2) exit(1);
    long long d = ((long long)a[n-1] - a[0]) / n;
    int l = 1, h = n - 1;
    while(l < h){
        int m = l + (h - l) / 2;
        if(a[m] == a[0] + m*d) l = m + 1;
        else h = m;
    }
    printf("%lld\n", a[0] + l*d);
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
