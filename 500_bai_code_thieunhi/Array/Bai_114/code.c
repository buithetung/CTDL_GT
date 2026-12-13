#include <stdio.h>
#include <stdlib.h>

long long countPairs(int a[], int b[], int l, int r){
    if(l >= r) return 0;
    int mid = l + (r - l) / 2;
    long long ans = countPairs(a, b, l, mid);
    ans += countPairs(a, b, mid + 1, r);

    // Tron hai nua da tang dan.
    int i = l, j = mid + 1, t = l;
    while(i <= mid && j <= r){
        if(a[i] <= a[j]) b[t++] = a[i++];
        else{
            ans += mid - i + 1;
            b[t++] = a[j++];
        }
    }
    while(i <= mid) b[t++] = a[i++];
    while(j <= r) b[t++] = a[j++];
    for(i = l; i <= r; i++) a[i] = b[i];
    return ans;
}

void solve(int a[], int n){
    int *b = calloc((size_t)n, sizeof *b);
    if(!b) exit(1);
    printf("%lld\n", countPairs(a, b, 0, n - 1));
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
