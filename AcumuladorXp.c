#include <stdio.h>

int main () {

int i,xpt,enemy,xpe;

xpt=0;

printf("Quantos inimigos voce derrotou? \n");
scanf ("%d", &enemy);

for(i=0; i<enemy;i++){

printf("Quanto de XP esse inimigo deu? \n");
scanf("%d",&xpe);

xpt=xpt+xpe;



}

printf("Seu XP acumulado e: %d \n", xpt);


return 0;
}