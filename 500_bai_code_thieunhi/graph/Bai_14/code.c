#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int n, a[MAX][MAX];

void print(int a[], int n){
    for(int i = 0; i < n; i++)
        printf("%d%c", a[i], i + 1 == n ? '\n' : ' ');
}

void solve(void){
    int deg[MAX] = {0}, q[MAX], head = 0, tail = 0;
    for(int u = 0; u < n; u++)
        for(int v = 0; v < n; v++) deg[v] += a[u][v];
    for(int i = 0; i < n; i++)
        if(!deg[i]) q[tail++] = i;
    while(head < tail){
        int u = q[head++];
        for(int v = 0; v < n; v++)
            if(a[u][v] && --deg[v] == 0) q[tail++] = v;
    }
    if(tail == n) print(q, n);
    else puts("NO");
}

int main(void){
    int m;
    if(scanf("%d%d", &n, &m) != 2 || n < 1 || n > MAX || m < 0) return 1;
    for(int i = 0; i < m; i++){
        int u, v;
        if(scanf("%d%d", &u, &v) != 2 || u < 0 || u >= n || v < 0 || v >= n)
            return 1;
        a[u][v] = 1;
    }
    solve();
    return 0;
}
