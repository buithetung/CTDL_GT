#include <stdio.h>
#include <stdlib.h>

void printArray(const int a[], int n){
    for(int i = 0; i < n; i++)
        printf("%d%c", a[i], i == n - 1 ? '\n' : ' ');
}

void mergeSort(int a[], int b[], int l, int r){
    if(l >= r) return;
    int mid = l + (r - l) / 2;
    mergeSort(a, b, l, mid);
    mergeSort(a, b, mid + 1, r);

    // Tron hai nua da tang dan.
    int i = l, j = mid + 1, t = l;
    while(i <= mid && j <= r){
        if(a[i] <= a[j]) b[t++] = a[i++];
        else b[t++] = a[j++];
    }
    while(i <= mid) b[t++] = a[i++];
    while(j <= r) b[t++] = a[j++];
    for(i = l; i <= r; i++) a[i] = b[i];
}

void solve(int a[], int n){
    int *b = calloc((size_t)n, sizeof *b);
    if(!b) exit(1);
    mergeSort(a, b, 0, n - 1);
    printArray(a, n);
    free(b);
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
