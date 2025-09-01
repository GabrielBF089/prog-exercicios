// Leia um valor de ponto flutuante com duas casas decimais. Este valor representa um valor monetário. A seguir, calcule o menor número de notas e moedas possíveis no qual o valor pode ser decomposto. As notas consideradas são de 100, 50, 20, 10, 5, 2. As moedas possíveis são de 1, 0.50, 0.25, 0.10, 0.05 e 0.01. A seguir mostre a relação de notas necessárias.

// Entrada: O arquivo de entrada contém um valor de ponto flutuante N (0 ≤ N ≤ 1000000.00).

// Saída: Imprima a quantidade mínima de notas e moedas necessárias para trocar o valor inicial. Obs: Utilize ponto (.) para separar a parte decimal.

#include <stdio.h>

int main(){
    double valor;

    scanf("%lf", &valor);

    int valor_inteiro = valor / 1;
    int valor_em_centavos = valor * 100;
    int centavos = valor_em_centavos % 100;

    int lista_divisoes[12] = {100, 50, 20, 10, 5, 2, 100, 50, 25, 10, 5, 1};
    int num_notas_e_moedas[12];
    double lista_impressao_moedas[6] = {1, 0.5, 0.25, 0.10, 0.05, 0.01};

    for(int i = 0; i < 6; i++){
        num_notas_e_moedas[i] = valor_inteiro / lista_divisoes[i];
        valor_inteiro = valor_inteiro % lista_divisoes[i];
    }

    for(int j = 6; j < 12; j++){
        num_notas_e_moedas[j] = centavos / lista_divisoes[j];
        centavos = centavos % lista_divisoes[j];
    }

    if (valor_inteiro == 1){
        num_notas_e_moedas[6] = 1;
    }

    printf("NOTAS:\n");

    for(int z = 0;  z < 6; z++){
        printf("%d nota(s) de R$ %d.00\n", num_notas_e_moedas[z], lista_divisoes[z]);
    }

    printf("MOEDAS:\n");

    for(int w = 6;  w < 12; w++){
        printf("%d moeda(s) de R$ %.2lf\n", num_notas_e_moedas[w], lista_impressao_moedas[w - 6]);
    }
    return 0;
}