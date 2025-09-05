#include <stdio.h>
#include <stdlib.h>

int main()
{
   int cont;
   float media,notap, notat;
   do{
   printf("informe a nota da prova:");
   scanf("%f", &notap);
   }while(notap > 10 || notap < 0);
   do{
   printf("informe a nota do trabalho:");
   scanf("%f", &notat);
   }while(notat > 10 || notat < 0);
   media = (notat + notap) / 2;
  printf("a media eh de: %5.2f\n", media);
   if(media >= 6.65 && media <= 6.99){

    media = 7;}
   if(media >= 7){
    printf("passou com media de %.2f\n", media);
   }

   else{
    printf("reprovado com media de %.2f", media);
   }

    return 0;
}
