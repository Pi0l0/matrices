#include <stdio.h>

void mostrar(int[][3]);
void mover (int[][3]);

int main(){

int tabfin[3][3] = {1,2,3,4,5,6,7,8,0};
int	tab[3][3]	 = {2,1,3,4,5,6,7,8,0};


	mostrar(tab);

	do{
		printf("Mover -> ");
		scanf("%d",&num);
	}while(num<1||num>8);

	int find = 0;
		while(!find){
			if(tab[x][y] == num){
				find = 1;
				x = f;
				y = c;
			}else if(y > 3){
					y = 0;
					x++;
			}else{
					y++;
			}
		}

	int findcero = 0;
		while(!findcero){
			if(tab[x][y] == 0){
				findcero = 1;
				x0 = f0;
				y0 = c0;
			}else if(y > 3){
					y0 = 0;
					x0++;
			}else{
					y0++;
			}
		}

mover(tab,f,c,f0,c0);

return 0;
}

void mostrar (int tab[][3]){

	for(int i = 0 ; i < 3 ; i++){
		printf("%2d%2d%2d\n",tab[i][0],tab[i][1],tab[i][2]);
	}
	//system("cls");

}

void mover(int tab[][3],int f,int c,int f0, int c0){

	if(c = c0 && y+1 = y0){

	}
	else if (c = c0 && y-1 = y0)

}
