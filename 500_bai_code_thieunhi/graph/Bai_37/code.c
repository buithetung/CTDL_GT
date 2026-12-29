#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int n, a[MAX][MAX];

void print(int a[], int n){
    for(int i = 0; i < n; i++)
        printf("%d%c", a[i], i + 1 == n ? '\n' : ' ');
}

void solve(void){
    int color[MAX] = {0}, count = 0;
    for(int u = 0; u < n; u++){
        if(a[u][u]){ puts("NO"); return; }
        int used[MAX+1] = {0};
        for(int v = 0; v < u; v++)
            if(a[u][v]) used[color[v]] = 1;
        int c = 1;
        while(used[c]) c++;
        color[u] = c;
        if(c > count) count = c;
    }
    printf("%d\n", count);
    print(color, n);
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
