#include <stdio.h>
#include <stdlib.h>

#define MAX 100
#define INF (1LL << 60)

typedef struct {
    int u, v, w;
} Edge;

Edge e[MAX*MAX];
int n, m;

#define SIZE (MAX + 2*MAX*MAX)

int head[SIZE], to[3*MAX*MAX], next[3*MAX*MAX], cnt;
int q[SIZE], dist[SIZE], prev[SIZE];

void linkEdge(int u, int v){
    to[cnt] = v;
    next[cnt] = head[u];
    head[u] = cnt++;
}

void solve(void){
    int s, t, x;
    if(scanf("%d%d%d", &s, &t, &x) != 3 || s < 0 || s >= n ||
       t < 0 || t >= n || x <= 0) exit(1);
    int size = n;
    for(int i = 0; i < n + 2*m; i++) head[i] = -1;
    for(int i = 0; i < m; i++){
        int u = e[i].u, w = e[i].w;
        if(w % x || w < x || w / x > 3){ puts("INVALID"); return; }
        // Dinh phu chi nam tren mot cung goc.
        for(int j = 1; j < w/x; j++){
            linkEdge(u, size);
            u = size++;
        }
        linkEdge(u, e[i].v);
    }

    for(int i = 0; i < size; i++) dist[i] = -1;
    int l = 0, h = 0;
    q[h++] = s;
    dist[s] = 0;
    prev[s] = -1;
    while(l < h){
        int u = q[l++];
        if(u == t) break;
        for(int j = head[u]; j != -1; j = next[j]){
            int v = to[j];
            if(dist[v] >= 0) continue;
            dist[v] = dist[u] + 1;
            prev[v] = u;
            q[h++] = v;
        }
    }
    if(dist[t] < 0){ puts("NO"); return; }
    printf("%lld\n", 1LL * x * dist[t]);
    int path[MAX], len = 0;
    for(int u = t; u != -1; u = prev[u])
        if(u < n) path[len++] = u;
    while(len){
        len--;
        printf("%d%c", path[len], len ? ' ' : '\n');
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
