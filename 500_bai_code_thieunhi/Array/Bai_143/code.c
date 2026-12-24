#include <stdio.h>
#include <stdlib.h>

void printArray(const int a[], int n){
    for(int i = 0; i < n; i++)
        printf("%d%c", a[i], i == n - 1 ? '\n' : ' ');
}

void place(int a[], int len, int x, int *found){
    if(x == 0){
        printArray(a, len);
        *found = 1;
        return;
    }
    for(int i = 0; i < len - x; i++){
        if(a[i] || a[i+x]) continue;
        a[i] = a[i+x] = x;
        place(a, len, x - 1, found);
        a[i] = a[i+x] = 0;
    }
}

int main(void){
    int n, found = 0;
    if(scanf("%d", &n) != 1 || n <= 0 || n > 1073741823) return 1;
    int *a = calloc((size_t)2*n, sizeof *a);
    if(!a) return 1;
    place(a, 2*n, n, &found);
    if(!found) puts("NO");
    free(a);
    return 0;
}
