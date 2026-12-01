#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int n, a[MAX][MAX];

int in[MAX], low[MAX], timer, bad;

void dfs(int u, int parent){
    in[u] = low[u] = ++timer;
    int children = 0;
    for(int v = 0; v < n; v++){
        if(!a[u][v] || v == parent) continue;
        if(!in[v]){
            children++;
            dfs(v, u);
            if(low[v] < low[u]) low[u] = low[v];
            if(parent != -1 && low[v] >= in[u]) bad = 1;
        }else if(in[v] < low[u]) low[u] = in[v];
    }
    if(parent == -1 && children > 1) bad = 1;
}

void solve(void){
    if(n < 3){ puts("NO"); return; }
    dfs(0, -1);
    puts(timer == n && !bad ? "YES" : "NO");
}

int main(void){
    int m;
    if(scanf("%d%d", &n, &m) != 2 || n < 1 || n > MAX || m < 0) return 1;
    for(int i = 0; i < m; i++){
        int u, v;
        if(scanf("%d%d", &u, &v) != 2 || u < 0 || u >= n || v < 0 || v >= n)
            return 1;
        a[u][v] = 1;
        a[v][u] = 1;
    }
    solve();
    return 0;
}
