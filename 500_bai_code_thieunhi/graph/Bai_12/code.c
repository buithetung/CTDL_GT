#include <stdio.h>
#include <stdlib.h>

int main(void){
    int n, m;
    if(scanf("%d%d", &n, &m) != 2 || n < 1 || n > 10000 || m < 0) return 1;
    int jump[10001], dist[10001], q[10001];
    for(int i = 1; i <= n; i++){
        jump[i] = i;
        dist[i] = -1;
    }
    for(int i = 0; i < m; i++){
        int u, v;
        if(scanf("%d%d", &u, &v) != 2 || u <= 1 || u >= n || v < 1 || v > n)
            return 1;
        jump[u] = v;
    }
    int head = 0, tail = 0;
    q[tail++] = 1;
    dist[1] = 0;
    while(head < tail){
        int u = q[head++];
        for(int d = 1; d <= 6 && u + d <= n; d++){
            int v = jump[u+d];
            if(dist[v] != -1) continue;
            dist[v] = dist[u] + 1;
            q[tail++] = v;
        }
    }
    printf("%d\n", dist[n]);
    return 0;
}
