#include <stdio.h>
#include <stdlib.h>

void swap(int *x, int *y){
    int temp = *x;
    *x = *y;
    *y = temp;
}

// Dua nut goc ve dung vi tri trong heap lon.
void siftDown(int a[], int n, int root){
    while(root < n / 2){
        int child = 2 * root + 1;
        if(child + 1 < n && a[child + 1] > a[child]){
            child++;
        }
        if(a[root] >= a[child]){
            break;
        }
        swap(&a[root], &a[child]);
        root = child;
    }
}

void heapSort(int a[], int n){
    for(int i = n / 2 - 1; i >= 0; i--){
        siftDown(a, n, i);
    }
    for(int end = n - 1; end > 0; end--){
        swap(&a[0], &a[end]);
        siftDown(a, end, 0);
    }
}

void solve(int a[], int n, long long k){
    heapSort(a, n);
    int i = 0, j = 1, found = 0;
    while(j < n){
        if(i == j){
            j++;
            continue;
        }

        long long diff = (long long)a[j] - a[i];
        if(diff < k){
            j++;
        }else if(diff > k){
            i++;
        }else{
            printf("%d %d\n", a[i], a[j]);
            found = 1;
            int x = a[i], y = a[j];
            while(i < n && a[i] == x) i++;
            while(j < n && a[j] == y) j++;
        }
    }
    if(!found){
        puts("Khong co");
    }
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

    long long k;
    if(scanf("%lld", &k) != 1 || k < 0 || k > 4294967295LL){
        free(a);
        return 1;
    }

    solve(a, n, k);
    free(a);
    return 0;
}