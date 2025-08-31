#include <stdio.h>

int main(){

 float imc,a,p;

  printf("Digite seu peso ");
  scanf("%f",&p);

  printf("Digite sua altura ");
  scanf("%f",&a );

 imc = p / (a * a);

  printf("\nSeu IMC e: %.2f\n", imc);
 
 if (imc < 18.5) {
        printf(" Abaixo do peso\n");
  } else if (imc < 25) {
        printf(" Peso normal\n");
  } else if (imc < 30) {
        printf(" Sobrepeso\n");
  } else if (imc < 35) {
        printf("  Obesidade grau I\n");
  } else if (imc < 40) {
        printf(" Obesidade grau II\n");
  } else {
        printf(" Obesidade grau III\n");
  }
   
    return 0;


 









}
