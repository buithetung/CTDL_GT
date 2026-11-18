#include <stdio.h>
#include <stdlib.h>

int main(void){
    int n, x, result = 0;
    if(scanf("%d", &n) != 1 || n <= 0){
        return 1;
    }

    // Doc den dau, tinh XOR den do.
    for(int i = 0; i < n; i++){
        if(scanf("%d", &x) != 1){
            return 1;
        }
        result ^= x;
    }

    printf("%d\n", result);
    return 0;
}