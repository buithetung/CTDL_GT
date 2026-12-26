#include<stdio.h>

// Ham tim doan so 1 lien tiep dai nhat
void maxOnes(int array[],int n,int k){
    int start = 0, count = 0;
    int first = -1, last = -1, maxLength = 0;

    for(int i=0;i<n;i++){
        // Dem so phan tu bang 0
        if(array[i] == 0){
            count++;
        }

        // Thu hep doan neu so luong so 0 vuot qua k
        while(count > k){
            if(array[start] == 0){
                count--;
            }
            start++;
        }

        // Cap nhat do dai lon nhat
        int length = i-start+1;
        if(length > maxLength){
            maxLength = length;
            first = start;
            last = i;
        }
    }

    printf("Do dai lon nhat: %d\n",maxLength);
    if(maxLength > 0){
        printf("Tu chi so %d den %d\n",first,last);
    }
}

int main() {
    int n, k;
    printf("Moi ban nhap so luong phan tu: ");
    if(scanf("%d",&n) != 1 || n <= 0){
        return 1;
    }

    int array[n];
    printf("Moi ban nhap lan luot cac phan tu cua mang: ");
    for(int i=0;i<n;i++){
        if(scanf("%d",&array[i]) != 1 ||
           (array[i] != 0 && array[i] != 1)){
            return 1;
        }
    }

    printf("Moi ban nhap so luong so 0 duoc doi toi da: ");
    if(scanf("%d",&k) != 1 || k < 0){
        return 1;
    }

    maxOnes(array,n,k);
    return 0;
}