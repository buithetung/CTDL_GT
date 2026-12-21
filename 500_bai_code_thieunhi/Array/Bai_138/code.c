#include <stdio.h>
#include <stdlib.h>

void solve(int a[], int n, int k){
    if(k < 0) exit(1);
    long long *dp = calloc((size_t)k + 1, sizeof *dp);
    if(!dp) exit(1);
    for(long long i = 1; i <= k; i++) dp[i] = -1;
    for(int i = 0; i < n; i++){
        int x = a[i];
        if(x <= 0){ free(dp); exit(1); }
        // Duyet tang de duoc dung lai dong x.
        for(long long j = x; j <= k; j++){
            if(dp[j-x] < 0) continue;
            long long t = dp[j-x] + 1;
            if(dp[j] < 0 || t < dp[j]) dp[j] = t;
        }
    }
    printf("%lld\n", dp[k]);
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
    int k;
    if(scanf("%d", &k) != 1 ){
        free(a);
        return 1;
    }
    solve(a, n, k);
    free(a);
    return 0;
}
