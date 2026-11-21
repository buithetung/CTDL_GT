#include <stdio.h>
#include <stdlib.h>

int minDistance(const int a[], int n, int x, int y){
    int last = -1, best = n;
    for(int i = 0; i < n; i++){
        if(a[i] != x && a[i] != y) continue;

        // Ghep voi lan xuat hien gan nhat neu tao thanh cap hop le.
        if(last != -1 && (x == y || a[last] != a[i])){
            if(i - last < best) best = i - last;
        }
        last = i;
    }
    return best == n ? -1 : best;
}

int main(void){
    int n;
    if(scanf("%d", &n) != 1 || n <= 0){
        return 1;
    }

    int *a = calloc((size_t)n, sizeof *a);
    if(a == NULL){
        return 1;
    }
    for(int i = 0; i < n; i++){
        if(scanf("%d", &a[i]) != 1){
            free(a);
            return 1;
        }
    }

    int x, y;
    if(scanf("%d%d", &x, &y) != 2){
        free(a);
        return 1;
    }
    printf("%d\n", minDistance(a, n, x, y));
    free(a);
    return 0;
}