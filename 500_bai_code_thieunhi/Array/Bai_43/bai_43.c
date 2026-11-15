#include<stdio.h>
#include<stdlib.h>

// So sanh hai so nguyen de sap xep tang dan
int compare(const void *a,const void *b){
    int x = *(const int*)a;
    int y = *(const int*)b;
    return (x > y) - (x < y);
}

// Tim cac bo ba co tong bang target
void findTriplet(int array[],int n,long long target){
    qsort(array,n,sizeof(int),compare);
    int found = 0;

    for(int i=0;i<n-2;i++){
        // Bo qua gia tri dau tien da xet
        if(i > 0 && array[i] == array[i-1]){
            continue;
        }

        int left = i+1, right = n-1;
        while(left < right){
            long long sum = (long long)array[i] + array[left] + array[right];

            if(sum < target){
                left++;
            }
            else if(sum > target){
                right--;
            }
            else{
                int x = array[left], y = array[right];
                printf("{%d, %d, %d}\n",array[i],x,y);
                found = 1;

                // Bo qua cac gia tri trung de khong in lai bo ba
                while(left < right && array[left] == x){
                    left++;
                }
                while(left < right && array[right] == y){
                    right--;
                }
            }
        }
    }

    if(!found){
        printf("Khong ton tai bo ba thoa man.\n");
    }
}

int main(){
    int n;
    long long target;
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

    printf("Moi ban nhap tong can tim: ");
    if(scanf("%lld",&target) != 1){
        return 1;
    }

    findTriplet(array,n,target);
    return 0;
}