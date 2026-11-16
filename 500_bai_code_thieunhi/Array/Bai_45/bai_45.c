#include<stdio.h>
#include<stdlib.h>

// Tim hoan vi nghich dao ngay tren mang ban dau
int rearrange(long long array[],int n){
    for(int i=0;i<n;i++){
        // Lay gia tri cu ke ca khi o nay da duoc cap nhat
        int pos = array[i]%n;

        // Neu da ghi vao vi tri pos thi mang co gia tri trung
        if(array[pos] >= n){
            return 0;
        }
        array[pos] += (i+1LL)*n;
    }

    // Lay lai chi so da luu tai moi vi tri
    for(int i=0;i<n;i++){
        array[i] = array[i]/n - 1;
    }
    return 1;
}

int main(){
    int n;
    printf("Moi ban nhap so luong phan tu: ");
    if(scanf("%d",&n) != 1 || n <= 0){
        return 1;
    }

    long long *array = malloc(n*sizeof(long long));
    if(array == NULL){
        return 1;
    }

    printf("Moi ban nhap lan luot cac phan tu cua mang: ");
    for(int i=0;i<n;i++){
        if(scanf("%lld",&array[i]) != 1 || array[i] < 0 || array[i] >= n){
            printf("Gia tri khong hop le.\n");
            free(array);
            return 1;
        }
    }

    if(!rearrange(array,n)){
        printf("Mang co phan tu trung nhau.\n");
        free(array);
        return 1;
    }

    printf("Mang sau khi sap xep lai: ");
    for(int i=0;i<n;i++){
        printf("%lld ",array[i]);
    }
    printf("\n");

    free(array);
    return 0;
}