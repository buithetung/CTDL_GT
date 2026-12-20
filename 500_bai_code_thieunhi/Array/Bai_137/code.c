#include <stdio.h>
#include <stdlib.h>

void solve(int a[], int n){
    long long *dp = calloc((size_t)n + 1, sizeof *dp);
    if(!dp) exit(1);
    for(int len = 1; len <= n; len++){
        dp[len] = a[len-1];
        for(int i = 1; i < len; i++){
            long long x = a[i-1] + dp[len-i];
            if(x > dp[len]) dp[len] = x;
        }
    }
    printf("%lld\n", dp[n]);
    free(dp);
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
