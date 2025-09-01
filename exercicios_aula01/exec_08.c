// Escreva um programa que leia um valor inteiro N. N * 2 linhas de saída serão apresentadas na execução do programa, seguindo a lógica do exemplo abaixo. Para valores com mais de 6 dígitos, todos os dígitos devem ser apresentados.

// Entrada: O arquivo de entrada contém um número inteiro positivo N (1 < N < 1000).

// Saída: Imprima a saída conforme o exemplo fornecido.

#include <stdio.h>
#include <math.h>

int main(){
    int n, num_01, num_02, num_03;
    scanf("%d", &n);

    for(int i = 1; i <= n; i++){
        num_01 = i;
        num_02 = pow(i, 2);
        num_03 = pow(i, 3);

        printf("%d %d %d\n", num_01, num_02, num_03);

        num_02 += 1;
        num_03 += 1;

        printf("%d %d %d\n", num_01, num_02, num_03);
    }

    return 0;
}