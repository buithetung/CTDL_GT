#include <stdio.h>
#include <stdlib.h>

int main(void){
    int n;
    if(scanf("%d", &n) != 1 || n <= 0) return 1;
    unsigned long mask = 0;
    for(int i = 0; i < n; i++){
        int x;
        if(scanf("%d", &x) != 1 || x < 0 || x > 31) return 1;
        mask ^= 1UL << x;
    }

    int printed = 0;
    for(int x = 0; x < 32; x++){
        if(mask & (1UL << x)){
            if(printed) putchar(' ');
            printf("%d", x);
            printed = 1;
        }
    }
    if(!printed) printf("Khong co");
    putchar('\n');
    return 0;
}