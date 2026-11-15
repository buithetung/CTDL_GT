#include<stdio.h>

// Tim va doi cho hai phan tu sai vi tri
void sortArray(int array[],int n){
    int x = -1, y = -1;

    for(int i=1;i<n;i++){
        if(array[i-1] > array[i]){
            // Chi luu x o lan dau gap cap giam
            if(x == -1){
                x = i-1;
            }
            y = i;
        }
    }

    // Neu mang da tang dan thi khong can doi cho
    if(x != -1){
        int temp = array[x];
        array[x] = array[y];
        array[y] = temp;
    }
}

int main(){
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

    sortArray(array,n);

    printf("Mang sau khi sap xep: ");
    for(int i=0;i<n;i++){
        printf("%d ",array[i]);
    }
    printf("\n");
    return 0;
}