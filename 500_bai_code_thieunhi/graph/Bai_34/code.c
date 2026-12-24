#include <stdio.h>
#include <stdlib.h>

#define MAX 100
#define INF (1LL << 60)

typedef struct {
    int u, v, w;
} Edge;

Edge e[MAX*MAX];
int n, m;

long long d[MAX];

void solve(void){
    // Moi dinh deu co the la diem bat dau.
    for(int pass = 1; pass <= n; pass++){
        int changed = 0;
        for(int i = 0; i < m; i++){
            Edge x = e[i];
            if(d[x.u] + x.w < d[x.v]){
                d[x.v] = d[x.u] + x.w;
                changed = 1;
            }
        }
        if(!changed) break;
        if(pass == n){ puts("YES"); return; }
    }
    puts("NO");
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
