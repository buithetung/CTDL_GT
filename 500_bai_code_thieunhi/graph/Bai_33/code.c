#include <stdio.h>
#include <stdlib.h>

#define MAX 100
#define INF (1LL << 60)

typedef struct {
    int u, v, w;
} Edge;

Edge e[MAX*MAX];
int n, m;

int seen[MAX], path[MAX], ans[MAX], len, dest;
long long best;

void dfs(int u, int depth, long long cost){
    seen[u] = 1;
    path[depth] = u;
    if(depth > 0 && (dest == -1 || u == dest) && cost > best){
        best = cost;
        len = depth + 1;
        for(int i = 0; i < len; i++) ans[i] = path[i];
    }
    if(u != dest){
        for(int i = 0; i < m; i++){
            int v;
            if(e[i].u == u) v = e[i].v;
            else if(e[i].v == u) v = e[i].u;
            else continue;
            if(!seen[v]) dfs(v, depth + 1, cost + e[i].w);
        }
    }
    seen[u] = 0;
}

void solve(void){
    int s;
    if(scanf("%d%d%lld", &s, &dest, &best) != 3 ||
       s < 0 || s >= n || dest < -1 || dest >= n) exit(1);
    dfs(s, 0, 0);
    if(!len){ puts("NO"); return; }
    printf("%lld\n", best);
    for(int i = 0; i < len; i++) printf("%d%c", ans[i], i+1 == len ? '\n' : ' ');
}

int main(void){
    if(scanf("%d%d", &n, &m) != 2 || n < 1 || n > MAX || m < 0 || m > MAX*MAX)
        return 1;
    for(int i = 0; i < m; i++){
        if(scanf("%d%d%d", &e[i].u, &e[i].v, &e[i].w) != 3 ||
           e[i].u < 0 || e[i].v < 0 || e[i].u >= n || e[i].v >= n) return 1;
    }
    solve();
    return 0;
}
