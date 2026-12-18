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

long long d[MAX][MAX];

void solve(void){
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++) d[i][j] = i == j ? 0 : INF;
    for(int i = 0; i < m; i++){
        Edge x = e[i];
        if(x.w < d[x.u][x.v]) d[x.u][x.v] = x.w;
    }

    for(int k = 0; k < n; k++){
        for(int i = 0; i < n; i++){
            if(d[i][k] == INF) continue;
            for(int j = 0; j < n; j++){
                if(d[k][j] == INF) continue;
                long long t = d[i][k] + d[k][j];
                if(t < d[i][j]) d[i][j] = t;
            }
        }
        for(int i = 0; i < n; i++){
            if(d[i][i] < 0){ puts("NEGATIVE CYCLE"); return; }
        }
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            printValue(d[i][j]);
            putchar(j + 1 == n ? '\n' : ' ');
        }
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
