#include <stdio.h>
#include <stdlib.h>

int consecutive(const int a[], int n){
    int low = a[0], high = a[0];
    for(int i = 1; i < n; i++){
        if(a[i] < low) low = a[i];
        if(a[i] > high) high = a[i];
    }
    if((long long)high - low + 1 != n) return 0;

    // Anh xa [low, high] ve [0, n - 1].
    unsigned char *seen = calloc((size_t)n, sizeof *seen);
    if(seen == NULL){
        perror("calloc");
        exit(1);
    }

    for(int i = 0; i < n; i++){
        int pos = a[i] - low;
        if(seen[pos]){
            free(seen);
            return 0;
        }
        seen[pos] = 1;
    }
    free(seen);
    return 1;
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

    puts(consecutive(a, n) ? "Co" : "Khong");
    free(a);
    return 0;
}