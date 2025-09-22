#include <stdio.h>

int main()
{
    int v;
   
    printf("escreva um valor :");
    scanf("%d",&v);

    for(int i = 1; i<v ; i++){
       
        if(i%2==0){
       
        printf("%d\n",i);
       
        }
       
    }
    return 0;
}