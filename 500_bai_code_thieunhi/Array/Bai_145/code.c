#include <stdio.h>
#include <stdlib.h>

int compare(const void *x, const void *y){
    int a = *(const int *)x, b = *(const int *)y;
    return (a > b) - (a < b);
}

void list(int a[], int n, int start, int b[], int len){
    printf("{");
    for(int i = 0; i < len; i++) printf("%s%d", i ? " " : "", b[i]);
    puts("}");

    for(int i = start; i < n; i++){
        if(i > start && a[i] == a[i-1]) continue;
        b[len] = a[i];
        list(a, n, i + 1, b, len + 1);
    }
}

void solve(int a[], int n){
    int *b = calloc((size_t)n, sizeof *b);
    if(!b) exit(1);
    qsort(a, n, sizeof *a, compare);
    list(a, n, 0, b, 0);
    free(b);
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
