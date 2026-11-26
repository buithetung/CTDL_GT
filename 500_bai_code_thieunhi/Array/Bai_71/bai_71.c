#include <stdio.h>
#include <stdlib.h>

// Tra ve chi so trong [0, bound - 1] bang lay mau loai bo.
int draw(unsigned int *seed, int bound){
    const unsigned int range = 2147483646u;
    unsigned int cutoff = range - range % (unsigned int)bound;
    unsigned int r;
    do{
        *seed = (unsigned int)(48271ULL * *seed % 2147483647ULL);
        r = *seed - 1;
    }while(r >= cutoff);
    return (int)(r % (unsigned int)bound);
}

// Tra ve chi so dau tien co tong tich luy lon hon r.
int chooseIndex(const int prefix[], int n, int r){
    int left = 0, right = n - 1;
    while(left < right){
        int mid = left + (right - left) / 2;
        if(prefix[mid] > r) right = mid;
        else left = mid + 1;
    }
    return left;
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

    int *prefix = calloc((size_t)n, sizeof *prefix);
    if(prefix == NULL){
        free(a);
        return 1;
    }
    int total = 0, valid = 1;
    for(int i = 0; i < n; i++){
        int p;
        if(scanf("%d", &p) != 1 || p < 0 || p > 100 - total){
            valid = 0;
            break;
        }
        total += p;
        prefix[i] = total;
    }
    if(!valid || total != 100){
        puts("Xac suat khong hop le");
    }else{
        unsigned int seed;
        if(scanf("%u", &seed) != 1 || seed < 1 || seed > 2147483646u){
            free(prefix);
            free(a);
            return 1;
        }
        int r = draw(&seed, 100);
        printf("%d\n", a[chooseIndex(prefix, n, r)]);
    }
    free(prefix);
    free(a);
    return 0;
}