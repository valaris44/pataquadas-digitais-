/*
 * Trabalho Pratico: Potion Sort
 * Aluno: Victor Hugo de Lana Valariano
 * Matricula: 26.2.4224
 * Etapa 1: menu e leitura da opcao
 */

#include <stdio.h>

/* Opcoes aceitas pelo menu principal. */
#define OPCAO_NOVO_JOGO 'N'
#define OPCAO_CONTINUAR 'C'
#define OPCAO_RANKING 'R'
#define OPCAO_SOBRE 'S'
#define OPCAO_AJUDA 'A'
#define OPCAO_SAIR 'X'

/* Converte letras ASCII minusculas para maiusculas. */
char converteMaiusculo(char caractere)
{
    if (caractere >= 'a' && caractere <= 'z') {
        return (char)(caractere - ('a' - 'A'));
    }

    return caractere;
}

/*
 * Le uma linha contendo uma unica opcao.
 * Retorna 1 para uma opcao, -1 para entrada invalida e 0 no fim da entrada.
 */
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

/* Mostra as opcoes disponiveis no menu principal. */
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
    int executando = 1;

    /* Repete o menu ate o usuario escolher sair ou a entrada terminar. */
    while (executando) {
        exibeMenu();
        printf("Escolha uma opcao: ");
        fflush(stdout);

        /* Trata fim de entrada e rejeita linhas vazias ou com varias opcoes. */
        resultadoLeitura = leOpcao(&opcao);
        if (resultadoLeitura == 0) {
            printf("\nEntrada encerrada.\n");
            return 0;
        }

        if (resultadoLeitura == -1) {
            printf("Digite somente uma opcao por vez.\n");
            continue;
        }

        /* Encaminha cada opcao para sua acao (ainda nao implementada). */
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
            executando = 0;
            break;
        default:
            printf("Opcao invalida. Tente novamente.\n");
            break;
        }
    }

    return 0;
}
