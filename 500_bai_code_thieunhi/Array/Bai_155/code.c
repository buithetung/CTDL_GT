#include <stdio.h>
#include <stdlib.h>

void count(int a[], int l, int h, int *value, int *freq){
    if(a[l] == a[h]){
        if(*freq && *value != a[l]){
            printf("%d %d\n", *value, *freq);
            *freq = 0;
        }
        *value = a[l];
        *freq += h - l + 1;
        return;
    }
    int m = l + (h - l) / 2;
    count(a, l, m, value, freq);
    count(a, m + 1, h, value, freq);
}

void solve(int a[], int n){
    int value = 0, freq = 0;
    count(a, 0, n - 1, &value, &freq);
    printf("%d %d\n", value, freq);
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
