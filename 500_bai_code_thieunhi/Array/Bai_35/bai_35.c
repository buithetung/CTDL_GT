#include<stdio.h>

// Ham tinh tong luong nuoc mua giu lai
long long rainWater(int array[],int n){
    int left = 0, right = n-1;
    int maxLeft = 0, maxRight = 0;
    long long water = 0;

    while(left <= right){
        // Cap nhat chieu cao lon nhat o hai ben
        if(array[left] > maxLeft){
            maxLeft = array[left];
        }

        if(array[right] > maxRight){
            maxRight = array[right];
        }

        // Tinh luong nuoc o ben co thanh chan thap hon
        if(maxLeft <= maxRight){
            water += maxLeft - array[left];
            left++;
        }
        else{
            water += maxRight - array[right];
            right--;
        }
    }
    return water;
}

int main() {
    int n;
    printf("Moi ban nhap so luong cot: ");
    if(scanf("%d",&n) != 1 || n <= 0){
        return 1;
    }

    int array[n];
    printf("Moi ban nhap chieu cao tung cot: ");
    for(int i=0;i<n;i++){
        if(scanf("%d",&array[i]) != 1 || array[i] < 0){
            printf("Chieu cao cot khong hop le.\n");
            return 1;
        }
    }

    printf("Tong luong nuoc giu lai: %lld\n",rainWater(array,n));
    return 0;
}