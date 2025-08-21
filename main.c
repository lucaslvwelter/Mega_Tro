#include <stdio.h>
#include <stdlib.h>
#include <time.h>

float dezenas[10];
int sorteio[6];
float num;
char op;

void aposta_usu()
{
    printf("Quantos numeros voce deseja apostar? (min. 6 e max. 10)\n");
    scanf("%f", &num);
    while (num < 6 || num > 10 || (floor(num) - num) < 0)
    {
        printf("Quantidade de numeros invalida! Tente novamente.\n");
        scanf(" %f", &num);
    }
    printf("Em quais dezenas voce deseja apostar? (1 a 60)\n");
    for (int i = 0; i < num; i++) // registrar as dezenas
    {
        printf("Informe a %ia dezena:\n", (i + 1));
        scanf("%f", &dezenas[i]);
        while (dezenas[i] < 1 || dezenas[i] > 60 || (floor(dezenas[i]) - dezenas[i]) < 0)
        {
            printf("Valor fora do intervalo permitido, tente novamente!\n");
            printf("Informe a %ia dezena:\n", (i + 1));
            scanf("%f", &dezenas[i]);
        }

        for (int j = 0; j < i; j++)
        {
            while (dezenas[i] == dezenas[j]) // nao repetir dezenas
            {
                printf("Voce ja apostou nessa dezena, escolha outra!\n");
                printf("Informe a %ia dezena:\n", (i + 1));
                scanf("%f", &dezenas[i]);
                j = -1;
            }

        }

    }

    for (int i = 0; i < num; i++) // ordenar as dezenas
    {
        if (i == (num - 1)) break;
        if (dezenas[i] > dezenas[i + 1])
        {
            int aux = dezenas[i];
            dezenas[i] = dezenas[i + 1];
            dezenas[i + 1] = aux;
            i = -1;
        }

    }

    printf("\nDezenas apostadas: ");
    for (int i = 0; i < num; i++)
    {
        printf("%.0f ", dezenas[i]);
    }
    printf("\n");

}

void sortear(char nome[])
{
    int cont = 0, pos[6];
    srand(time(NULL));
    printf("Dezenas sorteadas: ");
    for (int i = 0; i < 6; i++)
    {
        sorteio[i] = ((rand() % 60) + 1);
        for (int j = 0; j < num; j++)
        {
            if (sorteio[i] == dezenas[j])
            {
                pos[cont] = j;
                cont += 1;
            }

        }

        printf("%i ", sorteio[i]);
    }

    printf("\nQuantidade de dezenas corretas: %i\n", cont);
    if (cont > 0)
    {
    printf("Dezenas corretas: ");
        for (int i = 0; i < cont; i++)
        {
            printf("%.0f ", dezenas[pos[i]]);
        }

    }

    if (cont == 4)
    {
        printf("\n%s, voce fez a QUADRA_TRO!! Parabens!", nome);
    }

    else if (cont ==  5)
    {
        printf("\n%s, voce fez a QUINA_TRO!! Parabens!", nome);
    }

    else if (cont == 6)
    {
        printf("\n%s, voce fez a SENA_TRO!! Parabens!", nome);
    }

}

int main()
{
    char nome[100];
    printf("-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n");
    printf(" /$$      /$$ /$$$$$$$$  /$$$$$$   /$$$$$$       /$$$$$$$$ /$$$$$$$   /$$$$$$\n| $$$    /$$$| $$_____/ /$$__  $$ /$$__  $$     |__  $$__/| $$__  $$ /$$__  $$\n| $$$$  /$$$$| $$      | $$  \\__/| $$  \\ $$        | $$   | $$  \\ $$| $$  \\ $$\n| $$ $$/$$ $$| $$$$$   | $$ /$$$$| $$$$$$$$ /$$$$$$| $$   | $$$$$$$/| $$  | $$\n| $$  $$$| $$| $$__/   | $$|_  $$| $$__  $$|______/| $$   | $$__  $$| $$  | $$\n| $$\\  $ | $$| $$      | $$  \\ $$| $$  | $$        | $$   | $$  \\ $$| $$  | $$\n| $$ \\/  | $$| $$$$$$$$|  $$$$$$/| $$  | $$        | $$   | $$  | $$|  $$$$$$/\n|__/     |__/|________/ \\______/ |__/  |__/        |__/   |__/  |__/ \\______/\n");
    printf("-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n\n\n");
    printf("Digite seu nome: \n");
    gets(nome);
    while (op != 27)
    {
        aposta_usu();
        sortear(nome);
        printf("\n\nDigite ESC para encerrar o programa, ou pressione qualquer outra tecla para fazer uma nova aposta:\n");
        op = getche();
        printf("\n");
    }

    printf("Encerrando o programa!\n");
    printf("Aluno: Lucas Luiz Vega Welter\n");
    printf("Turma: 4212");
}
