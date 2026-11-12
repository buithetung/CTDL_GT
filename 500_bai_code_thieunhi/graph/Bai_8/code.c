#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int n, a[MAX][MAX];

int in[MAX], out[MAX], timer;

void dfs(int u){
    in[u] = ++timer;
    for(int v = 0; v < n; v++)
        if(a[u][v] && !in[v]) dfs(v);
    out[u] = ++timer;
}

void solve(void){
    for(int i = 0; i < n; i++)
        if(!in[i]) dfs(i);
    for(int i = 0; i < n; i++)
        printf("%d %d %d\n", i, in[i], out[i]);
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
