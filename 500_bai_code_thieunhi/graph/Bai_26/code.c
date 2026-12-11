#include <stdio.h>
#include <stdlib.h>

#define MAX 100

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

int main(void){
    int n, m;
    if(scanf("%d%d", &n, &m) != 2 || n < 1 || n > MAX || m < 0) return 1;
    init(n);
    int cycle = 0;
    for(int i = 0; i < m; i++){
        int u, v;
        if(scanf("%d%d", &u, &v) != 2 || u < 0 || u >= n || v < 0 || v >= n)
            return 1;
        if(!join(u, v)) cycle = 1;
    }
    puts(cycle ? "YES" : "NO");
    return 0;
}
