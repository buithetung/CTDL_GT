#include<stdio.h>
#include<stdlib.h>

// Ham tim vi tri phan tu lon nhat tu first den last-1
int search(int array[],int first,int last){
    int k = first;
    for(int i=first+1;i<last;i++){
        if(array[i] > array[k]){
            k = i;
        }
    }
    return k;
}

// Ham sap xep cac phan tu nho lon xen ke
void rearrange(int array[],int n){
    for(int i=1;i<n;i+=2){
        int last = i+2;
        if(last > n){
            last = n;
        }

        int k = search(array,i-1,last);
        if(k != i){
            int temp = array[i];
            array[i] = array[k];
            array[k] = temp;
        }
    }
}

int main() {
    int n;
    printf("Moi ban nhap so luong phan tu: ");
    if(scanf("%d",&n) != 1 || n < 0){
        return 1;
    }
    if(n == 0){
        return 0;
    }

    // Cap phat dong cho mang
    if((size_t)n > (size_t)-1/sizeof(int)){
        return 1;
    }
    int *array = malloc(n*sizeof(int));
    if(array == NULL){
        return 1;
    }

    printf("Moi ban nhap lan luot cac phan tu cua mang: ");
    for(int i=0;i<n;i++){
        if(scanf("%d",&array[i]) != 1){
            free(array);
            return 1;
        }
    }

    rearrange(array,n);
    printf("Mang sau khi sap xep: ");
    for(int i=0;i<n;i++){
        printf("%d ",array[i]);
    }
    printf("\n");

    free(array);
    return 0;
}