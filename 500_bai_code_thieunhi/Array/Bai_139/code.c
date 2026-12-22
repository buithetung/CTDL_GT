#include <stdio.h>
#include <stdlib.h>

void solve(int a[], int n, int k){
    if(k < 0) exit(1);
    unsigned long long *dp = calloc((size_t)k + 1, sizeof *dp);
    if(!dp) exit(1);
    dp[0] = 1;
    for(int i = 0; i < n; i++){
        int x = a[i];
        if(x <= 0){ free(dp); exit(1); }
        // Duyet tang de duoc dung lai dong x.
        for(long long j = x; j <= k; j++){
            dp[j] += dp[j-x];
        }
    }
    printf("%llu\n", dp[k]);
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
