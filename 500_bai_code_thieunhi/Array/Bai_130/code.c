#include <stdio.h>
#include <stdlib.h>

void solve(int a[], int n){
    int low, high, i;
    if(n % 2){
        low = high = a[0];
        i = 1;
    }else{
        if(a[0] < a[1]){ low = a[0]; high = a[1]; }
        else{ low = a[1]; high = a[0]; }
        i = 2;
    }
    for(; i < n; i += 2){
        int x = a[i], y = a[i+1];
        if(x > y){ int t = x; x = y; y = t; }
        if(x < low) low = x;
        if(y > high) high = y;
    }
    printf("%d %d\n", low, high);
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
