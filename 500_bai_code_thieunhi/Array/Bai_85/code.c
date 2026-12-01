#include <stdio.h>
#include <stdlib.h>

void solve(const int a[], int n){
    int left = 0, zero = -1;
    int best = 0, index = -1;
    for(int right = 0; right < n; right++){
        if(a[right] == 0){
            // Loai so 0 cu, giu lai so 0 moi.
            left = zero + 1;
            zero = right;
        }
        int length = right - left + 1;
        if(length > best){
            best = length;
            index = zero;
        }
    }
    printf("%d %d\n", index, best);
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
