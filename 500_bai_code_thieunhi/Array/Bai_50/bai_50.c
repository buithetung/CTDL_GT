#include <stdio.h>
#include <stdlib.h>

int compare(const void *p, const void *q){
    int x = *(const int *)p;
    int y = *(const int *)q;
    return (x > y) - (x < y);
}

int hasFour(int a[], int n, long long target){
    qsort(a, n, sizeof *a, compare);

    // Co dinh hai vi tri dau, tim hai vi tri con lai.
    for(int i = 0; i < n - 3; i++){
        for(int j = i + 1; j < n - 2; j++){
            int left = j + 1, right = n - 1;

            while(left < right){
                long long sum = (long long)a[i] + a[j] + a[left] + a[right];
                if(sum < target){
                    left++;
                }else if(sum > target){
                    right--;
                }else{
                    return 1;
                }
            }
        }
    }
    return 0;
}

int main(void){
    int n;
    if(scanf("%d", &n) != 1 || n <= 0){
        return 1;
    }

    int *a = malloc((size_t)n * sizeof *a);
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

    puts(hasFour(a, n, target) ? "Co" : "Khong co");
    free(a);
    return 0;
}