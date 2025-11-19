#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int findMax(int *arr,int n){
	int max=*arr;
	int *p=arr;
	for (int i=0;i<n;i++){
		if(*(p+i)>max){
			max=*(p+i);
		}
	}return max;
}

int main(){
	int n;
	printf("nhap so phan tu cuaa mang:");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
     int maxping=findMax(arr,n);
     printf("phan tu lon nhat la:%d\n",maxping);
	
}
