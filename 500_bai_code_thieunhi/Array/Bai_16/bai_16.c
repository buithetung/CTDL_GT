#include<stdio.h>
// Ham tinh tong cac phan tu trong mang
long long sum(int array[],int n){
    long long s = 0;
    for(int i=0;i<n;i++){
        s += array[i];
    }
    return s;
}
// Ham tim cac chi so can bang
void equilibrium(int array[],int n){
    long long total = sum(array,n);
    long long left = 0;
    int fact = 0;

    printf("Cac chi so can bang:");
    for(int i=0;i<n;i++){
        long long right = total - left - array[i];

        if(left == right){
            printf(" %d",i);
            fact = 1;
        }

        left += array[i];
    }

    if(fact == 0){
        printf(" Khong co");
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
        printf("Cac chi so can bang: Khong co\n");
        return 0;
    }
    int array[n];
    printf("Moi ban nhap lan luot cac phan tu cua mang: ");
    for(int i=0;i<n;i++){
        if(scanf("%d",&array[i]) != 1){
            return 1;
        }
    }
    equilibrium(array,n);
    return 0;
}