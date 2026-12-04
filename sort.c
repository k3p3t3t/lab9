#include <stdlib.h>
#include <stdio.h>

void Func(int m[], int n){
	for (int i=0; i<n; i++){
		for (int j=0; j<n; j++){
			if (m[i]>m[j+1]){
				int temp=m[j];
				m[j]=m[j+1];
				m[j+1]=temp;
			}
		}
	}
}
int main(){
	int a[]={2,3};
	int n=sizeof(a)/sizeof(a[0]);
	Func(m,n);
	return 0;
}

