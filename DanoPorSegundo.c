#include <stdio.h>


int main (){

int d,t;

float DPS;

printf("Dano do ataque: \n");
scanf("%d",&d);

printf("Tenpo do ataque (Em segundos): \n");
scanf("%d",&t);

float dano=d;
DPS = dano/t;

printf("Dano por segundo (DPS): %.2f \n", DPS);
return 0;


}