#include <stdio.h>
#include <stdlib.h>

void solve(const int a[], int n){
    int left = 0, right = n - 1, count = 0;
    while(left <= right){
        long long x = llabs((long long)a[left]);
        long long y = llabs((long long)a[right]);
        long long largest = x > y ? x : y;
        count++;

        // Bo tat ca ban sao o ca hai dau.
        while(left <= right && llabs((long long)a[left]) == largest)
            left++;
        while(left <= right && llabs((long long)a[right]) == largest)
            right--;
    }
    printf("%d\n", count);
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