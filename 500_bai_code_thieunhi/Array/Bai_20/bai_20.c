#include<stdio.h>

// Ham tim mang con bitonic dai nhat
void bitonic(int array[],int n){
    int I[n], D[n];
    int first = 0, last = 0, max = 0;

    // I[i] la do dai doan tang ket thuc tai i
    I[0] = 1;
    for(int i=1;i<n;i++){
        I[i] = 1;
        if(array[i] > array[i-1]){
            I[i] = I[i-1] + 1;
        }
    }

    // D[i] la do dai doan giam bat dau tai i
    D[n-1] = 1;
    for(int i=n-2;i>=0;i--){
        D[i] = 1;
        if(array[i] > array[i+1]){
            D[i] = D[i+1] + 1;
        }
    }

    // Xet tung vi tri i lam dinh
    for(int i=0;i<n;i++){
        int length = I[i] + D[i] - 1;
        if(length > max){
            max = length;
            first = i - I[i] + 1;
            last = i + D[i] - 1;
        }
    }

    printf("Do dai lon nhat: %d\n",max);
    printf("Mang con bitonic dai nhat:");
    for(int i=first;i<=last;i++){
        printf(" %d",array[i]);
    }
    printf("\n");
}

int main() {
    int n;
    printf("Moi ban nhap so luong phan tu: ");
    if(scanf("%d",&n) != 1 || n < 0){
        return 1;
    }
    if(n == 0){
        printf("Do dai lon nhat: 0\n");
        return 0;
    }

    int array[n];
    printf("Moi ban nhap lan luot cac phan tu cua mang: ");
    for(int i=0;i<n;i++){
        if(scanf("%d",&array[i]) != 1){
            return 1;
        }
    }

    bitonic(array,n);
    return 0;
}