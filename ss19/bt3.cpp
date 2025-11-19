#include<stdio.h>
#include<string.h>
#include<stdlib.h>
float average(int *arr, int n) {
	int sum = 0;
    int *p = arr;

    for (int i = 0; i < n; i++) {
        sum += *(p + i);
    }
    return (float)sum / n;
	
}

int main(){
	int n;
	printf("nhap so phan tu cua mang:");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
	float avg=average(arr,n);
	printf("gia tri tring binh cua mang la:%.2f",avg);
}

