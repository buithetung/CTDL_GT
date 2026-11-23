#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int n, a[MAX][MAX];

void printMatrix(void){
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            printf("%d%c", a[i][j], j + 1 == n ? '\n' : ' ');
}

void solve(void){
    for(int i = 0; i < n; i++) a[i][i] = 1;
    for(int k = 0; k < n; k++)
        for(int i = 0; i < n; i++)
            if(a[i][k])
                for(int j = 0; j < n; j++)
                    if(a[k][j]) a[i][j] = 1;
    printMatrix();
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
