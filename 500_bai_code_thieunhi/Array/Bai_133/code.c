#include <stdio.h>
#include <stdlib.h>

long long max(long long x, long long y){
    return x > y ? x : y;
}

void solve(int a[], int n){
    if(n < 4){ puts("Khong du phan tu"); return; }
    long long one = -(long long)a[0], two = 0, three = 0, four = 0;
    for(int i = 1; i < n; i++){
        long long x = a[i];
        // Cap nhat tu dai ve ngan de khong dung lai chi so i.
        if(i == 3) four = three + x;
        else if(i > 3) four = max(four, three + x);
        if(i == 2) three = two - x;
        else if(i > 2) three = max(three, two - x);
        if(i == 1) two = one + x;
        else two = max(two, one + x);
        one = max(one, -x);
    }
    printf("%lld\n", four);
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
