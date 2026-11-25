#include <stdio.h>
#include <stdlib.h>

unsigned long long countWays(const int a[], int n, int i,
                             long long sum, long long target){
    if(i == n) return sum == target;

    // Moi vi tri co ba lua chon: bo qua, cong, tru.
    unsigned long long skip = countWays(a, n, i+1, sum, target);
    unsigned long long plus = countWays(a, n, i+1, sum + a[i], target);
    unsigned long long minus = countWays(a, n, i+1, sum - a[i], target);

    const unsigned long long maxCount = ~0ULL;
    if(skip > maxCount - plus || skip + plus > maxCount - minus){
        puts("Tran so dem");
        exit(1);
    }
    return skip + plus + minus;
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

    long long target;
    if(scanf("%lld", &target) != 1){
        free(a);
        return 1;
    }

    printf("%llu\n", countWays(a, n, 0, 0, target));
    free(a);
    return 0;
}