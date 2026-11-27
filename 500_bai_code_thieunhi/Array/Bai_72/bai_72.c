#include <stdio.h>
#include <stdlib.h>

void solve(const int a[], int n){
    if(n < 2){
        puts("Khong co");
        return;
    }
    int left = 0, right = n - 1;
    int x = a[left], y = a[right];
    long long best = llabs((long long)x + y);

    while(left < right){
        long long sum = (long long)a[left] + a[right];
        if(llabs(sum) < best){
            best = llabs(sum);
            x = a[left];
            y = a[right];
        }

        if(sum == 0) break;
        if(sum < 0) left++;
        else right--;
    }
    printf("%d %d\n", x, y);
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

    solve(a, n);
    free(a);
    return 0;
}