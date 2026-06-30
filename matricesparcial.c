#include <stdio.h>

void matri(int[][4],int[],int[]);

int main(){

int mat [5][4] = {
	{1 ,2 ,3 ,4 },
	{5 ,6 ,7 ,8 },
	{9 ,10,11,12},
	{13,14,15,16},
	{17,18,19,20},
};

int Vf[5] = {0} , Vc[4] = {0} ;

matri(mat,Vf,Vc);


return 0;

}

void matri(int mat[][4],int Vf[], int Vc[]){

for(int i = 0; i < 5 ;i++){
	for(int j = 0; j < 4 ;j++){
		Vf[i] = Vf[i] + mat[i][j];
	}

}

for(int i = 0; i < 4 ;i++){
	for(int j = 0; j < 5 ;j++){
		Vc[i] = Vc[i] + mat[j][i];

	}

}

for(int i = 0; i < 5 ;i++){

	printf("%3d %3d \n",Vf[i],Vc[i]);

}

}
