#include<stdio.h>

// Ham tim mang con co tong lon nhat trong mang vong
void kadane(int array[],int n){
    long long sum = 0, total = 0;
    long long maxSum = array[0], minSum = array[0];
    int start = 0, first = 0, length = 1;
    int lastMin = 0, minLength = 1;

    // Tim doan co tong lon nhat
    for(int i=0;i<n;i++){
        total += array[i];
        sum += array[i];

        if(sum > maxSum){
            maxSum = sum;
            first = start;
            length = i-start+1;
        }
        if(sum < 0){
            sum = 0;
            start = i+1;
        }
    }

    // Tim doan co tong nho nhat
    sum = 0;
    start = 0;

    for(int i=0;i<n;i++){
        sum += array[i];

        if(sum < minSum){
            minSum = sum;
            lastMin = i;
            minLength = i-start+1;
        }
        if(sum > 0){
            sum = 0;
            start = i+1;
        }
    }

    // Bo doan co tong nho nhat neu van con phan tu
    if(minLength < n && total-minSum > maxSum){
        maxSum = total-minSum;
        first = (lastMin+1)%n;
        length = n-minLength;
    }

    // In mang con, het mang thi quay ve dau
    printf("Mang con co tong lon nhat: {");
    int k = first;

    for(int i=0;i<length;i++){
        if(i > 0){
            printf(", ");
        }
        printf("%d",array[k]);
        k = (k+1)%n;
    }
    printf("}\nTong lon nhat: %lld\n",maxSum);
}

int main() {
    int n;
    printf("Moi ban nhap so luong phan tu: ");
    if(scanf("%d",&n) != 1 || n <= 0){
        printf("So luong phan tu phai la so nguyen duong.\n");
        return 1;
    }

    int array[n];
    printf("Moi ban nhap lan luot cac phan tu cua mang: ");
    for(int i=0;i<n;i++){
        if(scanf("%d",&array[i]) != 1){
            return 1;
        }
    }

    kadane(array,n);
    return 0;
}