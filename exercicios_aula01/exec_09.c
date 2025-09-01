// Leia dois valores inteiros M e N indefinidamente. A cada leitura, calcule e escreva a soma dos fatoriais de cada um dos valores lidos. Utilize uma variável apropriada, pois cálculo pode resultar em um valor com mais de 15 dígitos.

// Entrada: O arquivo de entrada contém vários casos de teste. Cada caso contém dois números inteiros M (0 ≤ M ≤ 20) e N (0 ≤ N ≤ 20). O fim da entrada é determinado por eof.

// Saída: Para cada caso de teste de entrada, seu programa deve imprimir uma única linha, contendo um número que é a soma de ambos os fatoriais (de M e N).

#include <stdio.h>

int main(){
    int m, n;
    long long int num_01, num_02, soma;
    
    while(scanf("%d %d", &m, &n) != EOF){
        num_01 = 1;
        num_02 = 1;

        if(m == 0){
            num_01 = 1;
        }

        if(n == 0){
            num_02 = 1;
        }

        for(int i = 1; i <= m; i++){
            num_01 *= i;
        }

        for(int j = 1; j <= n; j++){
            num_02 *= j;
        }

        soma = num_01 + num_02;

        printf("%lld\n", soma);
    }

    return 0;
}