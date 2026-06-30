#include <stdio.h>

int main(){
int mat [10][10];

int num = 0;

for(int i = 0; i < 10 ;i++){
	for(int j = 0; j < 10 ;j++){
			mat[i][j]= num;
			num++;
	}

}

for(int i = 0; i < 10 ;i++){
	for(int j = 0; j < 10 ;j++){
		printf("  %3d",mat[i][j]);

	}
	printf("\n");
}



return 0;

}
