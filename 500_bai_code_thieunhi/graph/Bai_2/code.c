#include <stdio.h>
#include <stdlib.h>

#define MAX 100

typedef struct {
    int *data;
    int size, capacity;
} List;

List adj[MAX];

void insert(int u, int v){
    List *p = &adj[u];
    if(p->size == p->capacity){
        int cap = p->size ? 2*p->size : 2;
        int *tmp = realloc(p->data, (size_t)cap * sizeof *tmp);
        if(!tmp) exit(1);
        p->data = tmp;
        p->capacity = cap;
    }
    p->data[p->size++] = v;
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
        for(int j = 0; j < adj[i].size; j++) printf(" %d", adj[i].data[j]);
        free(adj[i].data);
        puts("");
    }
    return 0;
}
