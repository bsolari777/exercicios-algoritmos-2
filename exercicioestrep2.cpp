#include <stdio.h>

int main() {
    int opcao;
    int idade;
    float peso;
    int total_masc = 0, total_fem = 0;
    float soma_idade_masc = 0, soma_idade_fem = 0;
    float soma_peso_masc = 0, soma_peso_fem = 0;
    char sexo;

do {
printf("\n====== MENU ======\n");
printf("1 - Inserir dados de uma pessoa\n");
printf("2 - Ver media de idade dos homens\n");
printf("3 - Ver media de idade das mulheres\n");
printf("4 - Ver media de peso dos homens\n");
printf("5 - Ver media de peso das mulheres\n");
printf("6 - sair\n");
printf("escolha uma opcao: ");
scanf("%d", &opcao);

switch (opcao) {
        case 1:
            printf("digite o sexo (M/F): ");
            scanf(" %c", &sexo);

            printf("digite a idade: ");
            scanf("%d", &idade);

            printf("digite o peso: ");
            scanf("%f", &peso);

            if (sexo == 'M' || sexo == 'm') {
                total_masc++;
                soma_idade_masc += idade;
                soma_peso_masc += peso;
            } else if (sexo == 'F' || sexo == 'f') {
                total_fem++;
                soma_idade_fem += idade;
                soma_peso_fem += peso;
            } else {
                printf("sexo invalido!\n");
            }
            break;

        case 2:
            if (total_masc > 0)
                printf("media de idade dos homens: %.2f\n", soma_idade_masc / total_masc);
            else
                printf("nenhum homem cadastrado!\n");
            break;

        case 3:
            if (total_fem > 0)
                printf("media de idade das mulheres: %.2f\n", soma_idade_fem / total_fem);
            else
                printf("nenhuma mulher cadastrada!\n");
            break;

        case 4:
            if (total_masc > 0)
                printf("media de peso dos homens: %.2f\n", soma_peso_masc / total_masc);
            else
                printf("nenhum homem cadastrado!\n");
            break;

        case 5:
            if (total_fem > 0)
                printf("media de peso das mulheres: %.2f\n", soma_peso_fem / total_fem);
            else
                printf("nenhuma mulher cadastrada!\n");
            break;

        case 6:
            printf("saindo...\n");
            break;

        default:
            printf("Opção inválida!\n");
        }

    } while (opcao != 6);

    return 0;
}