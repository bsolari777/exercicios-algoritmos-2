#include <stdio.h>

int main()
{
    float v,soma = 0,j;
   
    printf("escreva um valor :");
    scanf("%f",&v);
       


    for(int i = 1; i<=v ; i++){
       
    j = i;
   
    printf("1/%.0f\n",j);
   
    soma = soma + 1/j;    

    }
    printf("soma = %.2f",soma);
   
    return 0;
}