#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int n, a[MAX][MAX];

int in[MAX], low[MAX], active[MAX], timer, stack[MAX], top, components;

void dfs(int u){
    in[u] = low[u] = ++timer;
    stack[top++] = u;
    active[u] = 1;
    for(int v = 0; v < n; v++){
        if(!a[u][v]) continue;
        if(!in[v]){
            dfs(v);
            if(low[v] < low[u]) low[u] = low[v];
        }else if(active[v] && in[v] < low[u]) low[u] = in[v];
    }
    if(low[u] == in[u]){
        int v;
        do{
            v = stack[--top];
            active[v] = 0;
        }while(v != u);
        components++;
    }
}

void solve(void){
    dfs(0);
    puts(timer == n && components == 1 ? "YES" : "NO");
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
