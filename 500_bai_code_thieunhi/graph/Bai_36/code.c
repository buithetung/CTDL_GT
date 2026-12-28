#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int n, a[MAX][MAX];

void print(int a[], int n){
    for(int i = 0; i < n; i++)
        printf("%d%c", a[i], i + 1 == n ? '\n' : ' ');
}

int seen[MAX], path[MAX], found;

void dfs(int u, int len){
    path[len++] = u;
    seen[u] = 1;
    if(len == n){
        print(path, n);
        found = 1;
    }else{
        for(int v = 0; v < n; v++)
            if(a[u][v] && !seen[v]) dfs(v, len);
    }
    seen[u] = 0;
}

void solve(void){
    int s;
    if(scanf("%d", &s) != 1 || s < -1 || s >= n) exit(1);
    for(int u = 0; u < n; u++)
        if(s == -1 || u == s) dfs(u, 0);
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
