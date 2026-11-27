#include <stdio.h>

int main(){

int HPMAX, HPATUAL;

printf("Informe o HP maximo do seu personagem: \n");
scanf("%d",&HPMAX);

HPATUAL = 0;

while(HPATUAL<HPMAX){

printf("\nCurando... HP Atual: %d\n", HPATUAL);

HPATUAL = HPATUAL+10;

}

printf("\nCURADO! HP Atual: %d \n", HPATUAL);

return 0;


}