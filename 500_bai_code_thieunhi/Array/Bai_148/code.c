#include <stdio.h>
#include <stdlib.h>

// Moi lan thu dua a[i] vao mot nhom con du cho.
int divide(int a[], int n, int i, int k, long long target,
           long long sum[], int group[]){
    if(i == n) return 1;
    for(int j = 0; j < k; j++){
        if(sum[j] + a[i] > target) continue;
        sum[j] += a[i];
        group[i] = j;
        if(divide(a, n, i + 1, k, target, sum, group)) return 1;
        sum[j] -= a[i];

        // Cac nhom rong tuong duong nhau.
        if(sum[j] == 0) break;
    }
    return 0;
}

void printGroups(int a[], int n, int k, int group[]){
    for(int j = 0; j < k; j++){
        int first = 1;
        for(int i = 0; i < n; i++){
            if(group[i] != j) continue;
            printf("%s%d", first ? "" : " ", a[i]);
            first = 0;
        }
        puts("");
    }
}

void solve(int a[], int n, int k){
    if(n <= 0) exit(1);
    long long total = 0;
    for(int i = 0; i < n; i++){
        if(a[i] <= 0){ puts("NO"); return; }
        total += a[i];
    }
    if(k < 1 || k > n || total % k != 0){
        puts("NO");
        return;
    }
    long long *sum = calloc((size_t)k, sizeof *sum);
    int *group = calloc((size_t)n, sizeof *group);
    if(!sum || !group){
        free(sum);
        free(group);
        exit(1);
    }
    if(divide(a, n, 0, k, total / k, sum, group))
        printGroups(a, n, k, group);
    else puts("NO");
    free(sum);
    free(group);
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
    if(scanf("%d", &k) != 1 ){
        free(a);
        return 1;
    }
    solve(a, n, k);
    free(a);
    return 0;
}
