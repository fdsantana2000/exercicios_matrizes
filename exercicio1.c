/*Crie um programa que:
declare uma matriz int de 3 linhas e 4 colunas;
leia todos os valores digitados pelo usuário;
depois exiba a matriz em formato de tabela.
Exemplo:
Digite matriz[1][1]: 5
Digite matriz[1][2]: 8
...
Matriz:
5 8 2 1
3 4 7 9
6 0 2 5*/

#include <stdio.h>
#include <windows.h>
#define NL 3
#define NC 4

int main(){
    SetConsoleOutputCP(CP_UTF8);

    float matriz[NL][NC];
    int i, j;

for (i = 0; i < NL; i++){
    for (j = 0; j < NC; j++) {
        printf("digite a matriz [%d][%d]: ", i+1, j+1);
        scanf("%f", &matriz[i][j]);
    }
}

for (i = 0; i < NL; i++) {
printf("\n|");
    for (j = 0; j < NC; j++){
    printf("%10.2f |", matriz[i][j]);
    }
}
    return 0;
}