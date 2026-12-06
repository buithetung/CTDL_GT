#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int dist[MAX][MAX], q[MAX*MAX];

int main(void){
    int n, sx, sy, tx, ty;
    if(scanf("%d%d%d%d%d", &n, &sx, &sy, &tx, &ty) != 5 ||
       n < 1 || n > MAX || sx < 0 || sx >= n || sy < 0 || sy >= n ||
       tx < 0 || tx >= n || ty < 0 || ty >= n) return 1;

    int dx[] = {-2,-2,-1,-1,1,1,2,2};
    int dy[] = {-1,1,-2,2,-2,2,-1,1};
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++) dist[i][j] = -1;
    int head = 0, tail = 0;
    q[tail++] = sx*n + sy;
    dist[sx][sy] = 0;

    while(head < tail){
        int pos = q[head++];
        int x = pos / n, y = pos % n;
        if(x == tx && y == ty) break;
        for(int i = 0; i < 8; i++){
            int u = x + dx[i], v = y + dy[i];
            if(u < 0 || v < 0 || u >= n || v >= n || dist[u][v] != -1) continue;
            dist[u][v] = dist[x][y] + 1;
            q[tail++] = u*n + v;
        }
    }
    printf("%d\n", dist[tx][ty]);
    return 0;
}
