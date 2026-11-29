#include <stdio.h>
#include <stdlib.h>

void printArray(const int a[], int n){
    for(int i = 0; i < n; i++){
        printf("%d%c", a[i], i + 1 == n ? '\n' : ' ');
    }
}

void generate(const int a[], int n, int start, int k, int path[], int len){
    if(len == k){
        printArray(path, k);
        return;
    }
    for(int i = start; i <= n - (k - len); i++){
        // Chi loai gia tri da thu tai cung mot muc de quy.
        int j = start;
        while(j < i && a[j] != a[i]) j++;
        if(j < i) continue;
        path[len] = a[i];
        generate(a, n, i + 1, k, path, len + 1);
    }
}

void solve(const int a[], int n, int k){
    if(k < 1 || k > n){
        puts("Khong co");
        return;
    }
    int *path = calloc((size_t)k, sizeof *path);
    if(path == NULL) exit(1);
    generate(a, n, 0, k, path, 0);
    free(path);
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
    int k;
    if(scanf("%d", &k) != 1){
        free(a);
        return 1;
    }

    solve(a, n, k);
    free(a);
    return 0;
}