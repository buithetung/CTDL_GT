#include<stdio.h>

// Ham tim mang con lien tiep co tong lon nhat
void kadane(int array[],int n){
    long long sum = 0, maxSum = 0;
    int start = 0, first = 0, last = -1;

    for(int i=0;i<n;i++){
        sum += array[i];

        // Bo doan co tong am
        if(sum < 0){
            sum = 0;
            start = i+1;
        }

        // Cap nhat vi tri dau va cuoi
        else if(last == -1 || sum > maxSum){
            maxSum = sum;
            first = start;
            last = i;
        }
    }

    // In mang con co tong lon nhat
    printf("Mang con co tong lon nhat: {");
    for(int i=first;i<=last;i++){
        if(i > first){
            printf(", ");
        }
        printf("%d",array[i]);
    }
    printf("}\n");
}

int main() {
    int n;
    printf("Moi ban nhap so luong phan tu: ");
    if(scanf("%d",&n) != 1 || n < 0){
        return 1;
    }
    if(n == 0){
        kadane(NULL,0);
        return 0;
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