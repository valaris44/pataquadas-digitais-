/*
 * Trabalho Pratico: Potion Sort
 * Aluno: Victor Hugo de Lana Valariano
 * Matricula: 26.2.4224
 * Etapa 1: menu e leitura da opcao
 */

#include <stdio.h>

#define OPCAO_NOVO_JOGO 'N'
#define OPCAO_CONTINUAR 'C'
#define OPCAO_RANKING 'R'
#define OPCAO_SOBRE 'S'
#define OPCAO_AJUDA 'A'
#define OPCAO_SAIR 'X'

char converteMaiusculo(char caractere)
{
    if (caractere >= 'a' && caractere <= 'z') {
        return (char)(caractere - ('a' - 'A'));
    }

    return caractere;
}

int leOpcao(char *opcao)
{
    char linha[128];
    int indice = 0;
    int encontrouOpcao = 0;
    int encontrouExtra = 0;

    if (fgets(linha, sizeof linha, stdin) == NULL) {
        return 0;
    }

    while (linha[indice] != '\0' && linha[indice] != '\n') {
        if (linha[indice] != ' ' && linha[indice] != '\t' &&
            linha[indice] != '\r') {
            if (encontrouOpcao) {
                encontrouExtra = 1;
            } else {
                *opcao = converteMaiusculo(linha[indice]);
                encontrouOpcao = 1;
            }
        }
        indice++;
    }

    if (linha[indice] != '\n' && !feof(stdin)) {
        int caractere;

        while ((caractere = getchar()) != '\n' && caractere != EOF) {
        }
        return -1;
    }

    if (!encontrouOpcao || encontrouExtra) {
        return -1;
    }

    return 1;
}

void exibeMenu(void)
{
    printf("\n=== Potion Sort ===\n");
    printf("N - Novo jogo\n");
    printf("C - Continuar\n");
    printf("R - Ranking\n");
    printf("S - Sobre\n");
    printf("A - Ajuda\n");
    printf("X - Sair\n");
}

int main(void)
{
    char opcao;
    int resultadoLeitura;

    do {
        exibeMenu();
        printf("Escolha uma opcao: ");
        fflush(stdout);

        resultadoLeitura = leOpcao(&opcao);
        if (resultadoLeitura == 0) {
            printf("\nEntrada encerrada.\n");
            return 0;
        }

        if (resultadoLeitura == -1) {
            printf("Digite somente uma opcao por vez.\n");
            continue;
        }

        switch (opcao) {
        case OPCAO_NOVO_JOGO:
            printf("Opcao N selecionada; funcionalidade sera implementada na proxima etapa.\n");
            break;
        case OPCAO_CONTINUAR:
            printf("Opcao C selecionada; funcionalidade sera implementada na proxima etapa.\n");
            break;
        case OPCAO_RANKING:
            printf("Opcao R selecionada; funcionalidade sera implementada na proxima etapa.\n");
            break;
        case OPCAO_SOBRE:
            printf("Opcao S selecionada; funcionalidade sera implementada na proxima etapa.\n");
            break;
        case OPCAO_AJUDA:
            printf("Opcao A selecionada; funcionalidade sera implementada na proxima etapa.\n");
            break;
        case OPCAO_SAIR:
            printf("Ate a proxima!\n");
            break;
        default:
            printf("Opcao invalida. Tente novamente.\n");
            break;
        }
    } while (opcao != OPCAO_SAIR);

    return 0;
}
