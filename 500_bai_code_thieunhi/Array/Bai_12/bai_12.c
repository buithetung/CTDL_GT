#include<stdio.h> 
// Ham check mang thoa man
bool check(int array[], int first, int k){
    int index = 0;
    for(int i=first;i< first+k;i++){
        if(array[i] == 0) {
            index++;
        }
    }
    if(index == 1){
        return true;
    } else {
        return false;
    }
}

// Ham tim vi tri so khac 0
int find(int array[], int first, int k){
    for(int i=first;i< first+k;i++){
        if(array[i] == 0){
            return i;
        }
    }
}

int main() {
    int n;
    printf("Moi ban nhap so phan tu cua mang: ");
    scanf("%d",&n);
    int array[n];
    for(int i=0;i<n;i++){
        scanf("%d",&array[i]);
    }
    // Lap tu kich thuoc lon nhat co the 
    for(int k =n;k>0;k--){
        for(int i=0;i + k <n +1;i++){
            int real = check(array,i,k);
            if(real == 1){
                int index = find(array,i,k);
                printf("Phan tu can doi o vi tri thu: %d", index + 1);
                return 0;
            }
        }
    }
    printf("Khong tim thay mang thoa man. ");
    return 0;
}