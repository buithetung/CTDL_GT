#include <stdio.h>
#include <stdlib.h>

void solve(const int a[], int n){
    // Moi nut tru goc co dung mot nut cha.
    for(int child = 1; child < n; child++){
        int parent = (child - 1) / 2;
        if(a[parent] > a[child]){
            puts("Khong");
            return;
        }
    }
    puts("Co");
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
