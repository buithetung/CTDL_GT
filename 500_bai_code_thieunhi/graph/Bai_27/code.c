#include <stdio.h>
#include <stdlib.h>

#define MAX 100
#define INF (1LL << 60)

typedef struct {
    int u, v, w;
} Edge;

Edge e[MAX*MAX];
int n, m;

int parent[MAX], size[MAX];

void init(int n){
    for(int i = 0; i < n; i++){
        parent[i] = i;
        size[i] = 1;
    }
}

int find(int u){
    while(u != parent[u]){
        parent[u] = parent[parent[u]];
        u = parent[u];
    }
    return u;
}

int join(int u, int v){
    u = find(u);
    v = find(v);
    if(u == v) return 0;
    if(size[u] < size[v]){
        int t = u; u = v; v = t;
    }
    parent[v] = u;
    size[u] += size[v];
    return 1;
}

int compare(const void *x, const void *y){
    const Edge *a = x, *b = y;
    if(a->w != b->w) return (a->w > b->w) - (a->w < b->w);
    if(a->u != b->u) return a->u - b->u;
    return a->v - b->v;
}

void solve(void){
    init(n);
    qsort(e, m, sizeof *e, compare);
    int chosen[MAX], count = 0;
    long long total = 0;
    for(int i = 0; i < m && count < n-1; i++){
        if(join(e[i].u, e[i].v)){
            chosen[count++] = i;
            total += e[i].w;
        }
    }
    if(count != n - 1){ puts("NO"); return; }
    printf("%lld\n", total);
    for(int i = 0; i < count; i++){
        Edge x = e[chosen[i]];
        printf("%d %d %d\n", x.u, x.v, x.w);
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
