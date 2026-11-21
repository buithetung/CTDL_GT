#include <stdio.h>
#include <stdlib.h>

int compare(const void *p, const void *q){
    int x = *(const int *)p;
    int y = *(const int *)q;
    return (x > y) - (x < y);
}

void printTriples(int a[], int n, long long limit){
    qsort(a, n, sizeof *a, compare);
    int found = 0;

    for(int i = 0; i < n - 2; i++){
        int left = i + 1, right = n - 1;
        while(left < right){
            long long sum = (long long)a[i] + a[left] + a[right];
            if(sum > limit){
                right--;
            }else{
                // Moi vi tri tu left + 1 den right deu hop le.
                for(int k = left + 1; k <= right; k++){
                    printf("%d %d %d\n", a[i], a[left], a[k]);
                    found = 1;
                }
                left++;
            }
        }
    }
    if(!found) puts("Khong co");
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

    long long limit;
    if(scanf("%lld", &limit) != 1){
        free(a);
        return 1;
    }

    printTriples(a, n, limit);
    free(a);
    return 0;
}