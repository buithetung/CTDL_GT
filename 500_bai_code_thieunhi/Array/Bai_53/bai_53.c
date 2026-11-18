#include <stdio.h>
#include <stdlib.h>

void solve(const int a[], int n){
    unsigned int diff = 0;
    for(int i = 0; i < n; i++){
        diff ^= (unsigned int)a[i];
    }
    if(diff == 0){
        puts("Du lieu khong hop le");
        return;
    }

    // Tach bit 1 thap nhat bang phep tru khong dau.
    unsigned int mask = diff & (0u - diff);
    int x = 0, y = 0;
    for(int i = 0; i < n; i++){
        if(((unsigned int)a[i] & mask) != 0){
            x ^= a[i];
        }else{
            y ^= a[i];
        }
    }

    if(x < y) printf("%d %d\n", x, y);
    else printf("%d %d\n", y, x);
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

    solve(a, n);
    free(a);
    return 0;
}