#include<stdio.h>

// Ham tim doan gom k phan tu lien tiep co tong nho nhat
void minSum(int array[],int n,int k){
    long long sum = 0;
    int first = 0;

    // Tinh tong k phan tu dau tien
    for(int i=0;i<k;i++){
        sum += array[i];
    }
    long long min = sum;

    // Dich cua so sang phai mot vi tri
    for(int i=k;i<n;i++){
        sum -= array[i-k];
        sum += array[i];

        // Luu vi tri dau cua doan co tong nho nhat
        if(sum < min){
            min = sum;
            first = i-k+1;
        }
    }

    printf("Chi so: (%d, %d)\n",first,first+k-1);
    printf("Tong nho nhat: %lld\n",min);
}

int main() {
    int n, k;
    printf("Moi ban nhap so luong phan tu: ");
    if(scanf("%d",&n) != 1 || n <= 0){
        return 1;
    }

    int array[n];
    printf("Moi ban nhap lan luot cac phan tu cua mang: ");
    for(int i=0;i<n;i++){
        if(scanf("%d",&array[i]) != 1){
            return 1;
        }
    }

    printf("Moi ban nhap k: ");
    if(scanf("%d",&k) != 1 || k < 1 || k > n){
        printf("Gia tri k khong hop le.\n");
        return 1;
    }

    minSum(array,n,k);
    return 0;
}