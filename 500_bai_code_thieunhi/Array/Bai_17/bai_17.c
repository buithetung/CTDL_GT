#include<stdio.h>
// Ham tim ung vien theo thuat toan Boyer-Moore
int search(int array[],int n){
    int k = 0, count = 0;
    for(int i=0;i<n;i++){
        if(count == 0){
            k = array[i];
            count = 1;
        }
        else if(array[i] == k){
            count++;
        }
        else{
            count--;
        }
    }
    return k;
}
// Ham kiem tra k co xuat hien qua nua mang khong
int check(int array[],int n,int k){
    int count = 0;
    for(int i=0;i<n;i++){
        if(array[i] == k){
            count++;
        }
    }
    return count > n/2;
}
int main() {
    int n;
    printf("Moi ban nhap so luong phan tu: ");
    if(scanf("%d",&n) != 1 || n < 0){
        return 1;
    }
    if(n == 0){
        printf("Khong co phan tu da so\n");
        return 0;
    }
    int array[n];
    printf("Moi ban nhap lan luot cac phan tu cua mang: ");
    for(int i=0;i<n;i++){
        if(scanf("%d",&array[i]) != 1){
            return 1;
        }
    }
    int k = search(array,n);
    if(check(array,n,k)){
        printf("Phan tu da so la: %d\n",k);
    }
    else{
        printf("Khong co phan tu da so\n");
    }
    return 0;
}