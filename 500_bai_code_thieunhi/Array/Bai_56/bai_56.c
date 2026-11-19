#include <stdio.h>
#include <stdlib.h>

void solve(const int a[], int n){
    int found = 0;
    // Chon a[j] lam so hang o giua.
    for(int j = 1; j < n - 1; j++){
        int i = j - 1, k = j + 1;
        long long target = 1LL * a[j] * a[j];
        while(i >= 0 && k < n){
            long long value = (long long)a[i] * a[k];
            if(value < target){
                k++;
            }else if(value > target){
                i--;
            }else{
                // Kiem tra cong bo la so nguyen.
                if(a[j] % a[i] == 0){
                    printf("%d %d %d\n", a[i], a[j], a[k]);
                    found = 1;
                }
                i--;
                k++;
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
        if(scanf("%d", &a[i]) != 1 || a[i] <= 0 || (i > 0 && a[i] <= a[i-1])){
            free(a);
            return 1;
        }
    }

    solve(a, n);
    free(a);
    return 0;
}