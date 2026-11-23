#include <stdio.h>
#include <stdlib.h>

void printRange(const int a[], int start, int end){
    for(int i = start; i < end; i++){
        printf("%d%c", a[i], i + 1 == end ? '\n' : ' ');
    }
}

void solve(const int a[], int n){
    long long total = 0, left = 0;
    for(int i = 0; i < n; i++) total += a[i];

    // Cat sau i, luon de lai it nhat mot phan tu ben phai.
    for(int i = 0; i < n - 1; i++){
        left += a[i];
        if(left == total - left){
            printRange(a, 0, i + 1);
            printRange(a, i + 1, n);
            return;
        }
    }
    puts("Khong co");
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

    solve(a, n);
    free(a);
    return 0;
}