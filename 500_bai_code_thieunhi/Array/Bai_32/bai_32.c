#include<stdio.h>

// Ham tim doan ngan nhat can sap xep
void findWindow(int array[],int n){
    int first = -1, last = -1;
    int max = array[0], min = array[n-1];

    // Duyet tu trai sang phai de tim vi tri cuoi
    for(int i=1;i<n;i++){
        if(array[i] < max){
            last = i;
        }
        else{
            max = array[i];
        }
    }

    if(last == -1){
        printf("Mang da duoc sap xep.\n");
        return;
    }

    // Duyet tu phai sang trai de tim vi tri dau
    for(int i=n-2;i>=0;i--){
        if(array[i] > min){
            first = i;
        }
        else{
            min = array[i];
        }
    }

    printf("Can sap xep tu chi so %d den %d.\n",first,last);
}

int main() {
    int n;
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

    findWindow(array,n);
    return 0;
}