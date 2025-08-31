#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
  int nSecreto, chute;

  srand(time(NULL));
  nSecreto = (rand() % 100) + 1;

  printf("Advinhe o numero entre 1 e 100!\n");

  printf("Digite o seu chute: ");
  scanf("%d", &chute);

  while (chute!= nSecreto) {
    if (chute > nSecreto) {
       printf("Muito alto, tente um numero menor!\n");
    }else {
       printf("Muito baixo, tente um numero maior!\n");
    }
       printf("Digite novamente: ");
       scanf("%d", &chute);
   }

   printf("Parabens, voce acertou!\n");

    return 0;
} 










