#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int n, a[MAX][MAX];

void print(int a[], int n){
    for(int i = 0; i < n; i++)
        printf("%d%c", a[i], i + 1 == n ? '\n' : ' ');
}

int seen[MAX], order[MAX], len;

void recursive(int u){
    seen[u] = 1;
    order[len++] = u;
    for(int v = 0; v < n; v++)
        if(a[u][v] && !seen[v]) recursive(v);
}

void iterative(int s){
    int stack[MAX], next[MAX] = {0}, top = 0;
    stack[top++] = s;
    seen[s] = 1;
    order[len++] = s;
    while(top){
        int u = stack[top-1];
        while(next[u] < n && (!a[u][next[u]] || seen[next[u]])) next[u]++;
        if(next[u] == n){ top--; continue; }
        int v = next[u]++;
        seen[v] = 1;
        order[len++] = v;
        stack[top++] = v;
    }
}

void run(int useRecursion){
    len = 0;
    for(int i = 0; i < n; i++) seen[i] = 0;
    for(int s = 0; s < n; s++){
        if(seen[s]) continue;
        if(useRecursion) recursive(s);
        else iterative(s);
    }
    print(order, len);
}

void solve(void){
    run(0);
    run(1);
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
