#include<stdio.h>
#include<stdlib.h>

// Ham tim tich lon nhat cua mot tap con khong rong
long long maxProduct(int array[], int n){
    int negative = 0;
    int skip = -1;
    long long product = 1;
    int count = 0;

    // Truong hop mang chi co mot phan tu
    if(n == 1){
        return array[0];
    }

    // Dem so am va tim so am gan 0 nhat
    for(int i = 0; i < n; i++){
        if(array[i] < 0){
            negative++;

            if(skip == -1 || array[i] > array[skip]){
                skip = i;
            }
        }
    }

    // Neu so luong so am chan thi giu tat ca
    if(negative % 2 == 0){
        skip = -1;
    }

    // Tinh tich cac phan tu duoc chon
    for(int i = 0; i < n; i++){
        if(array[i] == 0 || i == skip){
            continue;
        }

        product *= array[i];
        count++;
    }

    // Khong con phan tu nao de nhan
    if(count == 0){
        return 0;
    }

    return product;
}

int main(){
    int n;

    printf("Moi ban nhap so luong phan tu: ");
    if(scanf("%d", &n) != 1 || n <= 0){
        return 1;
    }

    int *array = (int*)malloc(n * sizeof(int));

    if(array == NULL){
        return 1;
    }

    printf("Moi ban nhap lan luot cac phan tu cua mang: ");

    for(int i = 0; i < n; i++){
        if(scanf("%d", &array[i]) != 1){
            free(array);
            return 1;
        }
    }

    printf("Tich lon nhat: %lld\n", maxProduct(array, n));

    free(array);

    return 0;
}