#include<stdio.h>

void max(int array[], int n){
    int max1 = 0;
    int max2 = 1;
    int Max = array[0]*array[1];
    // Neu so luong phan tu khong dam bao
    if(n<2){
        printf("Error.");
    }
    // Su dung vong lap
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(Max < array[i]*array[j]){
                Max = array[i]*array[j]; // Gan max neu lon hon
                max1=i;
                max2=j;
            }
        }
    }
    printf("Pair is (%d,%d)",array[max1],array[max2]);
}

int main() {
    int n;
    printf("Moi ban nhap so luong phan tu: ");
    scanf("%d",&n);
    int array[n];
    printf("Moi ban nhap lan luot cac phan tu cua mang: ");
    for(int i=0;i<n;i++){
        scanf("%d",&array[i]);
    }
    max(array,n);
    return 0;
}