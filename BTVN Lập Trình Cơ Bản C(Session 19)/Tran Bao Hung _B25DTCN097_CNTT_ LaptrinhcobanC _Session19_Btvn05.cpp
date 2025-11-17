#include<stdio.h>
int compareArrays(int *a, int *b, int n){
	for(int i=0;i<n;i++){
		if(*(a+i) != *(b+i)){
			return 0;
		}
	}
	return 1;
}
int main(){
	int a[] = {5,6,7,8,9};
	int b[] = {5,6,7,8,19};
	int n = sizeof(a) / sizeof(b[0]);
	int result = compareArrays(a,b,n);
	if(result == 1){
		printf("Hai mang giong nhau !\n");
	}else{
		printf("Hai mang khac nhau !\n");
	}
}
