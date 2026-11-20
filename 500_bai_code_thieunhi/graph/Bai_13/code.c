#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int n, a[MAX][MAX];

void print(int a[], int n){
    for(int i = 0; i < n; i++)
        printf("%d%c", a[i], i + 1 == n ? '\n' : ' ');
}

int order[MAX], len;
int state[MAX];

int dfs(int u){
    state[u] = 1;
    for(int v = 0; v < n; v++){
        if(!a[u][v]) continue;
        if(state[v] == 1) return 0;
        if(!state[v] && !dfs(v)) return 0;
    }
    state[u] = 2;
    order[n - 1 - len++] = u;
    return 1;
}

void solve(void){
    for(int u = 0; u < n; u++){
        if(!state[u] && !dfs(u)){ puts("NO"); return; }
    }
    print(order, n);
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
