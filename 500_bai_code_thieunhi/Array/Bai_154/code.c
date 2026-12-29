#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int min, max;
} Pair;

Pair find(int a[], int n){
    if(n == 1) return (Pair){a[0], a[0]};
    if(n == 2){
        if(a[0] < a[1]) return (Pair){a[0], a[1]};
        return (Pair){a[1], a[0]};
    }
    // Chia sao cho it nhat mot nua co do dai chan.
    int m = n / 2;
    if(m % 2) m++;
    Pair x = find(a, m);
    Pair y = find(a + m, n - m);
    if(y.min < x.min) x.min = y.min;
    if(y.max > x.max) x.max = y.max;
    return x;
}

void solve(int a[], int n){
    Pair ans = find(a, n);
    printf("%d %d\n", ans.min, ans.max);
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
