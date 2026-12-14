#include <stdio.h>
#include <stdlib.h>

#define MAX 100
#define INF (1LL << 60)

typedef struct {
    int u, v, w;
} Edge;

Edge e[MAX*MAX];
int n, m;

void printValue(long long x){
    if(x == INF) printf("INF");
    else printf("%lld", x);
}

long long d[MAX];

void solve(void){
    int s;
    if(scanf("%d", &s) != 1 || s < 0 || s >= n) exit(1);
    for(int i = 0; i < n; i++) d[i] = INF;
    d[s] = 0;
    long long w[MAX][MAX];
    int done[MAX] = {0};
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++) w[i][j] = INF;
    for(int i = 0; i < m; i++){
        Edge x = e[i];
        if(x.w < 0){ puts("INVALID"); return; }
        if(x.w < w[x.u][x.v]) w[x.u][x.v] = x.w;
    }
    for(int i = 0; i < n; i++){
        int u = -1;
        for(int v = 0; v < n; v++)
            if(!done[v] && (u == -1 || d[v] < d[u])) u = v;
        if(u == -1 || d[u] == INF) break;
        done[u] = 1;
        for(int v = 0; v < n; v++)
            if(w[u][v] != INF && d[u] + w[u][v] < d[v])
                d[v] = d[u] + w[u][v];
    }
    for(int i = 0; i < n; i++){
        printValue(d[i]);
        putchar(i + 1 == n ? '\n' : ' ');
    }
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
