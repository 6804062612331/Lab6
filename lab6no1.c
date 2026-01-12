#include <stdio.h>
int main(){ 
	int r,c;
	scanf("%d %d",&r,&c);
	int A[r][c];
	for(int i=0;i<r;i++){
		for(int j=0;j<c;j++){
			scanf("%d",&A[i][j]);
		}
	}
	for(int i=0;i<r;i++){
		for(int j=0;j<c;j++){
			A[i][j] +=1;
		}
	}
	for(int i=0;i<r;i++){
		for(int j=0;j<c;j++){
			printf("%d ",A[i][j]);
		}
	printf("\n");
	}
}
