#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int n, a[MAX][MAX];

int color[MAX];

int check(int u){
    for(int v = 0; v < n; v++){
        if(!a[u][v]) continue;
        if(color[v] == color[u]) return 0;
        if(!color[v]){
            color[v] = -color[u];
            if(!check(v)) return 0;
        }
    }
    return 1;
}

void solve(void){
    for(int i = 0; i < n; i++){
        if(color[i]) continue;
        color[i] = 1;
        if(!check(i)){ puts("NO"); return; }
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
        a[v][u] = 1;
    }
    solve();
    return 0;
}
