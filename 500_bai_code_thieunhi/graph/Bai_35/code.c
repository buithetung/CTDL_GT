#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int n, a[MAX][MAX];

void print(int a[], int n){
    for(int i = 0; i < n; i++)
        printf("%d%c", a[i], i + 1 == n ? '\n' : ' ');
}

int color[MAX], k, found;

void paint(int u){
    if(u == n){
        print(color, n);
        found = 1;
        return;
    }
    for(int c = 1; c <= k; c++){
        int ok = 1;
        for(int v = 0; v < u; v++){
            if(a[u][v] && color[v] == c){ ok = 0; break; }
        }
        if(!ok) continue;
        color[u] = c;
        paint(u + 1);
        color[u] = 0;
    }
}

void solve(void){
    if(scanf("%d", &k) != 1 || k < 1 || k > MAX) exit(1);
    for(int i = 0; i < n; i++)
        if(a[i][i]){ puts("NO"); return; }
    paint(0);
    if(!found) puts("NO");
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
