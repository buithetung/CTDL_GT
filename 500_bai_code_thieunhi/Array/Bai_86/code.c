#include <stdio.h>
#include <stdlib.h>

void solve(int a[], int n){
    int i = 0;
    // Ghi do dai cua moi doan 1 vao cac vi tri thuoc doan.
    while(i < n){
        if(a[i] == 0){
            i++;
            continue;
        }
        int start = i;
        while(i < n && a[i] == 1) i++;
        for(int j = start; j < i; j++) a[j] = i - start;
    }

    int index = -1, best = 0;
    for(i = 0; i < n; i++){
        if(a[i] != 0) continue;
        int length = 1;
        if(i > 0) length += a[i-1];
        if(i + 1 < n) length += a[i+1];
        if(length > best){
            best = length;
            index = i;
        }
    }
    printf("%d %d\n", index, index == -1 ? n : best);
}

int main(void){
    int n;
    if(scanf("%d", &n) != 1 || n <= 0) return 1;
    int *a = calloc((size_t)n, sizeof *a);
    if(a == NULL) return 1;

    for(int i = 0; i < n; i++){
        if(scanf("%d", &a[i]) != 1 || (a[i] != 0 && a[i] != 1)){
            free(a);
            return 1;
        }
    }

    solve(a, n);
    free(a);
    return 0;
}
