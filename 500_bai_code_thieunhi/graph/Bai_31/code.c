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
    int deg[MAX] = {0}, q[MAX], head[MAX], next[MAX*MAX];
    for(int i = 0; i < n; i++) head[i] = -1;
    for(int i = 0; i < m; i++){
        int u = e[i].u;
        next[i] = head[u];
        head[u] = i;
        deg[e[i].v]++;
    }
    int l = 0, h = 0;
    for(int i = 0; i < n; i++)
        if(!deg[i]) q[h++] = i;
    while(l < h){
        int u = q[l++];
        for(int j = head[u]; j != -1; j = next[j]){
            int v = e[j].v;
            if(d[u] != INF && d[u] + e[j].w < d[v]) d[v] = d[u] + e[j].w;
            if(--deg[v] == 0) q[h++] = v;
        }
    }
    if(h < n){ puts("NOT DAG"); return; }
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
