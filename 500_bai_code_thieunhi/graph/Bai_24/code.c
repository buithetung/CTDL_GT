#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int n, a[MAX][MAX];

int seen[MAX];

void dfs(int u, int reverse){
    seen[u] = 1;
    for(int v = 0; v < n; v++){
        int edge = reverse ? a[v][u] : a[u][v];
        if(edge && !seen[v]) dfs(v, reverse);
    }
}

void solve(void){
    for(int pass = 0; pass < 2; pass++){
        for(int u = 0; u < n; u++) seen[u] = 0;
        dfs(0, pass);
        for(int u = 0; u < n; u++){
            if(!seen[u]){ puts("NO"); return; }
        }
    }
    puts("YES");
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
