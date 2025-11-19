#include<stdio.h>
#include<string.h>
#include<stdlib.h>
void countEvenOdd(int *arr, int n, int *even, int *odd){
	*even=0;
	*odd=0;
	for(int i=0;i<n;i++){
		if(*(arr+i)%2==0){
			(*even)++;
		}else{
			(*odd)++;
		}
	}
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
	int evenCount, oddCount;
 countEvenOdd(arr,n,&evenCount,&oddCount);
 printf("\nso phan tu chan la:%d",evenCount);
 printf("\nso phan tu le la:%d",oddCount);
 return 0;
}

