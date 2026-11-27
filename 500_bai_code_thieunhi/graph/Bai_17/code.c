#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int n, a[MAX][MAX];

void solve(void){
    int s, t, k;
    if(scanf("%d%d%d", &s, &t, &k) != 3 || s < 0 || s >= n ||
       t < 0 || t >= n || k < 0) exit(1);
    unsigned long long dp[MAX] = {0};
    dp[s] = 1;
    for(int i = 0; i < k; i++){
        unsigned long long next[MAX] = {0};
        for(int u = 0; u < n; u++)
            for(int v = 0; v < n; v++)
                if(a[u][v]) next[v] += dp[u];
        for(int v = 0; v < n; v++) dp[v] = next[v];
    }
    printf("%llu\n", dp[t]);
}

int main(void){
    int m;
    if(scanf("%d%d", &n, &m) != 2 || n < 1 || n > MAX || m < 0) return 1;
    for(int i = 0; i < m; i++){
        int u, v;
        if(scanf("%d%d", &u, &v) != 2 || u < 0 || u >= n || v < 0 || v >= n)
            return 1;
        a[u][v] = 1;
    }
    solve();
    return 0;
}
