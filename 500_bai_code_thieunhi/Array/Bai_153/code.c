#include <stdio.h>
#include <stdlib.h>

void solve(int a[], int n){
    int limit = n;
    unsigned int diff = 0;
    for(int i = 0; i < n; i++){
        diff ^= (unsigned)a[i];
        if(i < limit) diff ^= (unsigned)(i + 1);
    }

    // Tach hai so theo bit khac nhau thap nhat.
    unsigned int bit = diff & (0u - diff);
    int x = 0;
    for(int i = 0; i < n; i++){
        if(a[i] & bit) x ^= a[i];
        if(i < limit && ((i + 1) & bit)) x ^= i + 1;
    }
    int y = x ^ (int)diff;
    int found = 0;
    for(int i = 0; i < n; i++)
        if(a[i] == x) found = 1;
    if(!found){
        int t = x; x = y; y = t;
    }
    printf("%d %d\n", x, y);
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
