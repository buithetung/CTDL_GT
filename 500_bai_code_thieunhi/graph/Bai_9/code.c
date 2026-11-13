#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int n, a[MAX][MAX];

int state[MAX], in[MAX], timer, edges;

void dfs(int u){
    state[u] = 1;
    in[u] = ++timer;
    for(int v = 0; v < n; v++){
        if(!a[u][v]) continue;
        edges++;
        printf("%d %d ", u, v);
        if(!state[v]){
            puts("TREE");
            dfs(v);
        }else if(state[v] == 1) puts("BACK");
        else if(in[u] < in[v]) puts("FORWARD");
        else puts("CROSS");
    }
    state[u] = 2;
}

void solve(void){
    for(int i = 0; i < n; i++)
        if(!state[i]) dfs(i);
    if(!edges) puts("EMPTY");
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
