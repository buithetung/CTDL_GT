#include<stdio.h>
#include<stdlib.h>

// Doi gio H.MM sang so phut tinh tu 0 gio
int readTime(){
    int hour, minute;
    if(scanf("%2d.%2d",&hour,&minute) != 2){
        return -1;
    }
    if(hour < 0 || hour > 23 || minute < 0 || minute > 59){
        return -1;
    }
    return hour*60 + minute;
}

int compare(const void *a,const void *b){
    return *(const int*)a - *(const int*)b;
}

// Tim so san ga toi thieu
int minPlatforms(int arrival[],int departure[],int n){
    qsort(arrival,n,sizeof(int),compare);
    qsort(departure,n,sizeof(int),compare);

    int i = 0, j = 0;
    int count = 0, result = 0;

    while(i < n){
        if(arrival[i] < departure[j]){
            count++;
            i++;
            if(count > result){
                result = count;
            }
        }
        else{
            // Neu trung gio thi cho tau roi ga truoc
            count--;
            j++;
        }
    }
    return result;
}

int main(){
    int n;
    printf("Moi ban nhap so luong tau: ");
    if(scanf("%d",&n) != 1 || n <= 0){
        return 1;
    }

    int arrival[n], departure[n];
    printf("Nhap gio den cua cac tau (H.MM): ");
    for(int i=0;i<n;i++){
        arrival[i] = readTime();
        if(arrival[i] < 0){
            return 1;
        }
    }

    printf("Nhap gio di cua cac tau (H.MM): ");
    for(int i=0;i<n;i++){
        departure[i] = readTime();
        if(departure[i] <= arrival[i]){
            printf("Gio di phai sau gio den trong cung ngay.\n");
            return 1;
        }
    }

    printf("So san ga toi thieu: %d\n",minPlatforms(arrival,departure,n));
    return 0;
}