#include <stdio.h>
#include <stdlib.h>

void solve(int a[], int n, int k){
    if(k <= 0){ puts("NO"); return; }
    long long target = k;
    char *dp = calloc((size_t)target + 1, sizeof *dp);
    if(!dp) exit(1);
    dp[0] = 1;
    for(int i = 0; i < n; i++){
        if(a[i] <= 0){ free(dp); exit(1); }
        for(long long j = target; j >= a[i]; j--)
            if(dp[j-a[i]]) dp[j] = 1;
    }
    puts(dp[target] ? "YES" : "NO");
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
