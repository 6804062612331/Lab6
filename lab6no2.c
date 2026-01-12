#include <stdio.h>
int main(){ 
	int r,c,min=99999;
	scanf("%d %d",&r,&c);
	int A[r][c];
	for(int i=0;i<r;i++){
		for(int j=0;j<c;j++){
			scanf("%d",&A[i][j]);
		}
	}
	for(int i=0;i<r;i++){
		for(int j=0;j<c;j++){
			if (A[i][j] < min){
				min = A[i][j];
			}
		}
	}
	printf("%d",min);
	return 0;
}
