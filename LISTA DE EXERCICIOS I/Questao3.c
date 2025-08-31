#include <stdio.h>

int main() {

 int valor, n100, n50, n20, n10, n5, n2, res;

 printf("Informe o valor inteiro para sacar: ");
 scanf("%d", &valor);

    
 if (valor % 2 != 0 && valor % 5 != 0) {
    printf("Erro: Valor nao compativel\n");
 }else {
    n100 = valor / 100;
    res = valor % 100;

    n50 = res / 50;
    res = res % 50;

    n20 = res / 20;
    res = res % 20;

    n10 = res / 10;
    res = res % 10;

    n5 = res / 5;
    res = res % 5;

    n2 = res / 2;
    res = res % 2;

    if (res != 0) {
            printf("Erro: Valor nao compativel\n");
  }else {
            printf("Cedulas:\n");
   if (n100 > 0) printf("%d de 100\n", n100);
   if (n50 > 0) printf("%d de 50\n", n50);
   if (n20 > 0) printf("%d de 20\n", n20);
   if (n10 > 0) printf("%d de 10\n", n10);
   if (n5 > 0) printf("%d de 5\n", n5);
   if (n2 > 0) printf("%d de 2\n", n2);
  }
 }

   return 0;
}