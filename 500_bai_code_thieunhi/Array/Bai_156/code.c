#include <stdio.h>
#include <stdlib.h>

int main(void){
    int n, m;
    if(scanf("%d%d", &n, &m) != 2 || n < 1 || m < 1) return 1;
    int *a = calloc((size_t)n, sizeof *a);
    int *b = calloc((size_t)m, sizeof *b);
    if(!a || !b){ free(a); free(b); return 1; }
    for(int i = 0; i < n; i++)
        if(scanf("%d", &a[i]) != 1) goto error;
    for(int i = 0; i < m; i++)
        if(scanf("%d", &b[i]) != 1) goto error;

    int subarray = 0, j = 0, subset = 1;
    for(int i = 0; i <= n - m; i++){
        int t = 0;
        while(t < m && a[i+t] == b[t]) t++;
        if(t == m){ subarray = 1; break; }
    }
    for(int i = 0; i < n && j < m; i++)
        if(a[i] == b[j]) j++;
    for(int i = 0; i < m; i++){
        int t = 0;
        while(t < n && a[t] != b[i]) t++;
        if(t == n){ subset = 0; break; }
    }
    printf("%d %d %d\n", subarray, j == m, subset);
    free(a);
    free(b);
    return 0;
error:
    free(a);
    free(b);
    return 1;
}
