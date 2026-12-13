#include <stdio.h>
#include <stdlib.h>

int compare(const void *x, const void *y){
    int a = *(const int *)x, b = *(const int *)y;
    return (a > b) - (a < b);
}

int main(void){
    int n, m;
    if(scanf("%d%d", &n, &m) != 2 || n < 1 || m < 0) return 1;
    int *a = calloc((size_t)n, sizeof *a);
    if(!a) return 1;
    for(int i = 0; i < n; i++)
        if(scanf("%d", &a[i]) != 1){ free(a); return 1; }

    int left = n;
    for(int j = 0; j < m; j++){
        int x, t = 0;
        if(scanf("%d", &x) != 1){ free(a); return 1; }
        // Chi giu lai cac so chua in.
        for(int i = 0; i < left; i++){
            if(a[i] == x) printf("%d%c", x, --n ? ' ' : '\n');
            else a[t++] = a[i];
        }
        left = t;
    }
    qsort(a, left, sizeof *a, compare);
    for(int i = 0; i < left; i++) printf("%d%c", a[i], --n ? ' ' : '\n');
    free(a);
    return 0;
}
