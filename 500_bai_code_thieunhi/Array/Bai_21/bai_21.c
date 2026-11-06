#include<stdio.h>

// Ham tim hieu lon nhat khi so nho dung truoc so lon
void maxDifference(int array[],int n){
    int min = array[0];
    int first = 0, last = 0;
    long long maxDiff = 0;

    for(int i=1;i<n;i++){
        long long diff = (long long)array[i] - min;

        // Luu lai cap so co hieu lon nhat
        if(diff > maxDiff){
            maxDiff = diff;
            first = min;
            last = array[i];
        }

        // Cap nhat so nho nhat cho lan xet tiep theo
        if(array[i] < min){
            min = array[i];
        }
    }

    if(maxDiff == 0){
        printf("Khong co cap so thoa man\n");
    }
    else{
        printf("Hieu lon nhat la: %lld\n",maxDiff);
        printf("Cap so la: (%d, %d)\n",first,last);
    }
}

int main() {
    int n;
    printf("Moi ban nhap so luong phan tu: ");
    if(scanf("%d",&n) != 1 || n < 0){
        return 1;
    }
    if(n < 2){
        printf("Khong co cap so thoa man\n");
        return 0;
    }

    int array[n];
    printf("Moi ban nhap lan luot cac phan tu cua mang: ");
    for(int i=0;i<n;i++){
        if(scanf("%d",&array[i]) != 1){
            return 1;
        }
    }

    maxDifference(array,n);
    return 0;
}