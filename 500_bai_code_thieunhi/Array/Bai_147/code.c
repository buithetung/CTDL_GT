#include <stdio.h>
#include <stdlib.h>

void reset(int a[]){
    a[0] &= a[1] &= a[0];
}

int main(void){
    int a[2];
    if(scanf("%d%d", &a[0], &a[1]) != 2) return 1;
    if((a[0] != 0 && a[0] != 1) || (a[1] != 0 && a[1] != 1)
       || (a[0] && a[1])){
        puts("Khong hop le");
        return 0;
    }
    reset(a);
    printf("%d %d\n", a[0], a[1]);
    return 0;
}
