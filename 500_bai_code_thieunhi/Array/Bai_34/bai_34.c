#include<stdio.h>

// Ham tim loi nhuan lon nhat va in ngay mua ban
long long maxProfit(int array[],int n){
    int i = 0;
    long long profit = 0;

    while(i < n-1){
        // Tim ngay mua truoc khi gia tang
        while(i < n-1 && array[i] >= array[i+1]){
            i++;
        }

        if(i == n-1){
            break;
        }

        int buy = i;

        // Giu co phieu den khi gia sap giam hoac het mang
        while(i < n-1 && array[i] <= array[i+1]){
            i++;
        }

        int sell = i;

        profit += (long long)array[sell] - array[buy];
        printf("Mua ngay %d, ban ngay %d\n",buy+1,sell+1);
    }
    return profit;
}

int main() {
    int n;
    printf("Moi ban nhap so ngay: ");
    if(scanf("%d",&n) != 1 || n <= 0){
        return 1;
    }

    int array[n];
    printf("Moi ban nhap gia co phieu tung ngay: ");
    for(int i=0;i<n;i++){
        if(scanf("%d",&array[i]) != 1){
            return 1;
        }
    }

    long long result = maxProfit(array,n);
    printf("Tong loi nhuan lon nhat: %lld\n",result);
    return 0;
}