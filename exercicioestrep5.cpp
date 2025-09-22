#include <stdio.h>

int main()
{
    float altura, Maltura=0,maltura=0;
    int n=0,Mn=0,mn=0;
   

    for(int i = 1; i<=5 ; i++){
       
   
    printf("Digite o número do aluno %d: ",i);
    scanf("%d",&n);

    printf("Digite a altura do aluno %d em cm:",n);
    scanf("%f",&altura);
   
    if(i==1){
       
       
        Mn = n;
        mn = n;
        Maltura = altura;
        maltura = altura;
       
       
    }
   
   
    if(altura>Maltura){
       
        Maltura = altura;
        Mn=n;
       
    }else if(maltura>altura){
       
        maltura = altura;
        mn = n;
    }

    }
   
   
    printf("O maior aluno é o %d e tem %.0f centimetros de altura \n",Mn,Maltura);
    printf("O menor aluno é o %d e tem %.0f centimetros de altura",mn,maltura);
   
    return 0;
}