#include <stdio.h>
int main(){

 float a,b,c;

 
  printf ("Informe os lados do triangulo:");
  scanf("%f %f %f", &a,&b,&c);

  if (a < b + c && b < a + c && c < a + b) {

  if(a == b &&  b == c ){

  printf("Triangulo equilatero\n");
} else if (a != b && b!= c && c != a)
  {
   printf("Triangulo escaleno\n");
} else {
   printf("Triangulo isoceles");
}
} else {
    printf("Valores invalidos");
}  

 return 0;



}