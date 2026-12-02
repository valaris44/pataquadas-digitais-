# Potion Sort

Trabalho pratico de BCC201, desenvolvido em C.

## Estado atual

Este repositorio contem um prototipo inicial: o menu, a conversao de entrada
para maiusculas e a leitura de uma opcao por linha. As opcoes do jogo ainda
nao estao implementadas; selecionar uma delas apenas informa que sera feita
em uma etapa futura. O projeto ainda nao implementa as regras completas do
trabalho e nao deve ser considerado uma versao final.

## Dependencias

Nao ha bibliotecas externas. E necessario um compilador compativel com C11,
como GCC ou Clang.

## Compilar e executar

Com GCC em Linux ou macOS:

```sh
gcc -std=c11 -Wall -Wextra -Wpedantic main.c -o potion_sort
./potion_sort
```

Com GCC no Windows:

```powershell
gcc -std=c11 -Wall -Wextra -Wpedantic main.c -o potion_sort.exe
.\potion_sort.exe
```

Para depurar com GDB:

```sh
gcc -std=c11 -Wall -Wextra -Wpedantic -g main.c -o potion_sort
gdb ./potion_sort
```

No menu, digite uma unica opcao e pressione Enter. As letras minusculas sao
aceitas. `N`, `C`, `R`, `S` e `A` ainda sao marcadores de funcionalidades
pendentes; `X` encerra o programa.
