#include <stdio.h>
#include <stdlib.h>

void printArray(const int a[], int n){
    for(int i = 0; i < n; i++)
        printf("%d%c", a[i], i == n - 1 ? '\n' : ' ');
}

void solve(int a[], int n){
    int *b = calloc((size_t)n, sizeof *b);
    if(!b) exit(1);
    for(long long len = 1; len < n; len *= 2){
        for(long long l = 0; l < n; l += 2*len){
            int mid = l + len < n ? (int)(l + len) : n;
            int h = l + 2*len < n ? (int)(l + 2*len) : n;
            int i = (int)l, j = mid, t = i;
            while(i < mid && j < h){
                if(a[i] <= a[j]) b[t++] = a[i++];
                else b[t++] = a[j++];
            }
            while(i < mid) b[t++] = a[i++];
            while(j < h) b[t++] = a[j++];
        }
        for(int i = 0; i < n; i++) a[i] = b[i];
    }
    free(b);
    printArray(a, n);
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
