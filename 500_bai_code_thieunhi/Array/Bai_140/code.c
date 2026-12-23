#include <stdio.h>
#include <stdlib.h>

void solve(int a[], int n){
    int up = 1, down = 1;
    for(int i = 1; i < n; i++){
        if(a[i] > a[i-1]) up = down + 1;
        if(a[i] < a[i-1]) down = up + 1;
    }
    printf("%d\n", up > down ? up : down);
}

int main(void){
    int n;
    if(scanf("%d", &n) != 1 || n <= 0) return 1;
    int *a = calloc((size_t)n, sizeof *a);
    if(a == NULL) return 1;
    for(int i = 0; i < n; i++){
        if(scanf("%d", &a[i]) != 1){
            free(a);
            return 1;
        }
    }
    solve(a, n);
    free(a);
    return 0;
}
