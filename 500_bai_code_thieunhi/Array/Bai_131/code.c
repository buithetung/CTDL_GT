#include <stdio.h>
#include <stdlib.h>

void solve(int a[], int n){
    if(n < 2) exit(1);
    size_t size = (size_t)n * n;
    long long *dp = calloc(size, sizeof *dp);
    if(!dp) exit(1);

    // dp[i][j] la chi phi nhan tu ma tran i den j.
    for(int len = 2; len < n; len++){
        for(int i = 1; i <= n - len; i++){
            int j = i + len - 1;
            size_t pos = (size_t)i * n + j;
            for(int k = i; k < j; k++){
                long long cost = dp[(size_t)i*n+k] + dp[(size_t)(k+1)*n+j]
                               + 1LL * a[i-1] * a[k] * a[j];
                if(k == i || cost < dp[pos]) dp[pos] = cost;
            }
        }
    }
    printf("%lld\n", dp[2*(size_t)n-1]);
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
