#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int countValue(int *arr, int n, int x){
	int count=0;
	int *p=arr;
	for(int i=0;i<n;i++){
		if(*(p+i)==x){
			count++;
		}
	}return count;
}
int main(){
	int n,x;
	printf("nhap so phan tu cua mang:");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
	printf("arr[%d]=",i);
	scanf("%d",&arr[i]);
	}
	printf("nhap so can tim:");
	scanf("%d",&x);
	 int result = countValue(arr, n, x);
	 printf("so lan xuat hien cua %d la:%d",x,result);
}

