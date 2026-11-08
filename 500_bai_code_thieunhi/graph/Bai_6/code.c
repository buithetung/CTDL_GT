#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int n, a[MAX][MAX];

void print(int a[], int n){
    for(int i = 0; i < n; i++)
        printf("%d%c", a[i], i + 1 == n ? '\n' : ' ');
}

int seen[MAX], q[MAX], head, tail;

void visit(int u){
    for(int v = 0; v < n; v++){
        if(a[u][v] && !seen[v]){
            seen[v] = 1;
            q[tail++] = v;
        }
    }
}

void recursive(void){
    if(head == tail) return;
    visit(q[head++]);
    recursive();
}

void run(int useRecursion){
    head = tail = 0;
    for(int i = 0; i < n; i++) seen[i] = 0;
    for(int s = 0; s < n; s++){
        if(seen[s]) continue;
        q[tail++] = s;
        seen[s] = 1;
        if(useRecursion) recursive();
        else while(head < tail) visit(q[head++]);
    }
    print(q, n);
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
