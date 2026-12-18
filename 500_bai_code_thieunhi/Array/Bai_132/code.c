#include <stdio.h>
#include <stdlib.h>

int main(void){
    int n, k;
    if(scanf("%d%d", &n, &k) != 2 || n < 1 || k < 0) return 1;
    long long *dp = calloc((size_t)k + 1, sizeof *dp);
    if(!dp) return 1;
    for(int i = 0; i < n; i++){
        int w, v;
        if(scanf("%d%d", &w, &v) != 2 || w < 1){ free(dp); return 1; }
        // Duyet nguoc de moi vat chi duoc chon mot lan.
        for(int j = k; j >= w; j--){
            long long x = dp[j-w] + v;
            if(x > dp[j]) dp[j] = x;
        }
    }
    printf("%lld\n", dp[k]);
    free(dp);
    return 0;
}
