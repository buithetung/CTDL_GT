#include<stdio.h>

// Ham thay moi phan tu bang tich cac phan tu con lai
void replace(long long array[],int n){
    long long left[n], right = 1;

    // Tinh tich cac phan tu ben trai vi tri i
    left[0] = 1;
    for(int i=1;i<n;i++){
        left[i] = left[i-1] * array[i-1];
    }

    // Duyet nguoc de tinh tich ben phai
    for(int i=n-1;i>0;i--){
        long long temp = array[i];
        array[i] = left[i] * right;
        right *= temp;
    }

    // Phan tu dau tien chi co cac phan tu ben phai
    array[0] = right;
}

int main() {
    int n;
    printf("Moi ban nhap so luong phan tu: ");
    if(scanf("%d",&n) != 1 || n <= 0){
        return 0;
    }

    long long array[n];
    printf("Moi ban nhap lan luot cac phan tu cua mang: ");
    for(int i=0;i<n;i++){
        if(scanf("%lld",&array[i]) != 1){
            return 1;
        }
    }

    replace(array,n);

    printf("Mang sau khi thay the: ");
    for(int i=0;i<n;i++){
        printf("%lld ",array[i]);
    }
    printf("\n");
    return 0;
}