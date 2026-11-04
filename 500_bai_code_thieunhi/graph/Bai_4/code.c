#include <stdio.h>
#include <stdlib.h>

#define MAX 100

typedef struct Node {
    int v;
    struct Node *next;
} Node;

Node *head[MAX], *tail[MAX];

void insert(int u, int v){
    Node *p = malloc(sizeof *p);
    if(!p) exit(1);
    p->v = v;
    p->next = NULL;
    if(tail[u]) tail[u]->next = p;
    else head[u] = p;
    tail[u] = p;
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
        Node *p = head[i];
        while(p){
            Node *next = p->next;
            printf(" %d", p->v);
            free(p);
            p = next;
        }
        puts("");
    }
    return 0;
}
