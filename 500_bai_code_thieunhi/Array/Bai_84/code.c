#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int value, index;
} Item;

void printArray(const int a[], int n){
    for(int i = 0; i < n; i++){
        printf("%d%c", a[i], i + 1 == n ? '\n' : ' ');
    }
}

void mergeCount(Item b[], Item temp[], int count[], int lo, int hi){
    if(hi - lo < 2) return;
    int mid = lo + (hi - lo) / 2;
    mergeCount(b, temp, count, lo, mid);
    mergeCount(b, temp, count, mid, hi);

    // Tron giam dan. Chi lay ben phai truoc khi lon hon nghiem ngat.
    int i = lo, j = mid;
    for(int t = lo; t < hi; t++){
        if(j < hi && (i == mid || b[j].value > b[i].value)){
            temp[t] = b[j++];
        }else{
            count[b[i].index] += j - mid;
            temp[t] = b[i++];
        }
    }
    for(int t = lo; t < hi; t++) b[t] = temp[t];
}

void solve(int a[], int n){
    Item *b = calloc((size_t)n, sizeof *b);
    Item *temp = calloc((size_t)n, sizeof *temp);
    if(!b || !temp){
        free(b); free(temp); exit(1);
    }
    for(int i = 0; i < n; i++){
        b[i] = (Item){a[i], i};
        a[i] = 0;
    }
    mergeCount(b, temp, a, 0, n);
    printArray(a, n);
    free(b);
    free(temp);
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
