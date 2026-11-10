#include<stdio.h>

// Ham tim do dai nho nhat cua mang con co tong lon hon k
int minLength(int array[],int n,long long k){
    int start = 0, min = 0;
    long long sum = 0;

    for(int i=0;i<n;i++){
        // Them phan tu ben phai
        sum += array[i];

        // Thu hep doan khi tong van lon hon k
        while(start <= i && sum > k){
            int length = i-start+1;
            if(min == 0 || length < min){
                min = length;
            }

            sum -= array[start];
            start++;
        }
    }
    return min;
}

int main() {
    int n;
    long long k;

    printf("Moi ban nhap so luong phan tu: ");
    if(scanf("%d",&n) != 1 || n <= 0){
        return 1;
    }

    int array[n];
    printf("Moi ban nhap lan luot cac phan tu cua mang: ");
    for(int i=0;i<n;i++){
        if(scanf("%d",&array[i]) != 1 || array[i] <= 0){
            printf("Mang chi gom cac so nguyen duong.\n");
            return 1;
        }
    }

    printf("Moi ban nhap k: ");
    if(scanf("%lld",&k) != 1){
        return 1;
    }

    int result = minLength(array,n,k);
    if(result == 0){
        printf("Khong tim thay mang con.\n");
    }
    else{
        printf("Do dai nho nhat: %d\n",result);
    }
    return 0;
}