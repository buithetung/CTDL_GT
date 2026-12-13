#include<stdio.h>

// Ham chuyen cac so 0 ve cuoi mang
void moveZeros(int array[],int n){
    int k = 0;

    // Don cac phan tu khac 0 ve dau mang
    for(int i=0;i<n;i++){
        if(array[i] != 0){
            array[k] = array[i];
            k++;
        }
    }

    // Dien so 0 vao cac vi tri con lai
    while(k < n){
        array[k] = 0;
        k++;
    }
}

int main() {
    int n;
    printf("Moi ban nhap so luong phan tu: ");
    if(scanf("%d",&n) != 1 || n < 0){
        return 1;
    }
    if(n == 0){
        printf("Mang rong\n");
        return 0;
    }

    int array[n];
    printf("Moi ban nhap lan luot cac phan tu cua mang: ");
    for(int i=0;i<n;i++){
        if(scanf("%d",&array[i]) != 1){
            return 1;
        }
    }

    moveZeros(array,n);
    printf("Mang sau khi chuyen: ");
    for(int i=0;i<n;i++){
        printf("%d ",array[i]);
    }
    printf("\n");
    return 0;
}