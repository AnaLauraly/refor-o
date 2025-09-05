#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n1, n2,dif;
    printf("informe o primeiro numero:");
    scanf("%d", &n1);
    printf("informe o segundo numero:");
    scanf("%d", &n2);
    if(n1 > n2){
            dif = n1 - n2;
        printf("a diferenca eh: %d", dif);

    }
    if(n1 < n2){
        dif = n2 - n1;
        printf("a diferenca eh: %d", dif);
    }
    return 0;
}
