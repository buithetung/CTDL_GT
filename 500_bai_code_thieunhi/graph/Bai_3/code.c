#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int head[MAX], tail[MAX], to[2*MAX*MAX+1], next[2*MAX*MAX+1];
int count;

void insert(int u, int v){
    if(count == 2*MAX*MAX) exit(1);
    int id = ++count;
    to[id] = v;
    if(tail[u]) next[tail[u]] = id;
    else head[u] = id;
    tail[u] = id;
}

int main(void){
    int n, m;
    if(scanf("%d%d", &n, &m) != 2 || n < 1 || n > MAX || m < 0) return 1;
    for(int i = 0; i < m; i++){
        int u, v;
        if(scanf("%d%d", &u, &v) != 2 || u < 0 || v < 0 || u >= n || v >= n)
            return 1;
        insert(u, v);
        insert(v, u);
    }
    for(int i = 0; i < n; i++){
        printf("%d:", i);
        for(int j = head[i]; j; j = next[j]) printf(" %d", to[j]);
        puts("");
    }
    return 0;
}
