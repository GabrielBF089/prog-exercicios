/*
A Rede do Hemisfério é a maior rede de televisão de Tumbolia, um pequeno país situado a leste da América do Sul (ou sul da América do Leste). O esporte mais popular em Tumbolia, obviamente, é o futebol; muitos jogos são transmitidos toda semana em Tumbolia.

A Rede do Hemisfério recebe muitos pedidos para repassar lances polêmicos; normalmente esses acontecem quando um jogador é dito impedido pelo juíz. Um jogador atacante está impedido se ele está mais próximo da linha do gol do oponente do que o penúltimo adversário. Um jogador não está impedido se

    - ele está na mesma linha que o penúltimo adversário ou
    - ele está na mesma linha que os dois últimos adversários.

Através do uso de tecnologia de computação gráfica, a Rede do Hemisfério consegue tirar uma foto do campo e determinar as distâncias dos jogadores até a linha do gol do time defensor, mas eles ainda precisam de um programa que, dadas essas distâncias, decida se um jogador está impedido.
*/

// Entrada: O arquivo de entrada contém vários casos de teste. A primeira linha de cada caso de teste contém dois inteiros A e D separados por um espaço indicando, respectivamente, o número de jogadores atacantes e defensores envolvidos na jogada (2 ≤ A, D ≤ 11). A próxima linha contém A inteiros Bi separados por um espaço, indicando as distâncias dos jogadores atacantes até a linha do gol (1 ≤ Bi ≤ 104). A próxima linha contém D inteiros Cj separados por um espaço, indicando as distâncias dos defensores até a linha do gol (1 ≤ Cj ≤ 104). O final da entrada é dado por A = D = 0.

// Saída: Para cada caso de teste na entrada imprima uma linha contendo um único caractere: "Y" (maiúsculo) se existe um jogador atacante impedido, e "N" (maiúsculo) caso contrário.

#include <stdio.h>

int main(){
    int ata, def, num_ata, num_def, menor_ata, menor_def, segundo_menor_def;

    scanf("%d %d", &num_ata, &num_def);

    while(num_ata != 0 && num_def != 0){
        int distancias_ata[num_ata], distancias_def[num_def];

        for(int i = 0; i < num_ata; i++){
            scanf("%d", &ata);
            distancias_ata[i] = ata;
        }

        for(int j = 0; j < num_def; j++){
            scanf("%d", &def);
            distancias_def[j] = def;
        }

        menor_ata = distancias_ata[0];

        for(int z = 1; z < num_ata; z++){
            if(menor_ata > distancias_ata[z]){
                menor_ata = distancias_ata[z];
            }
        }

        menor_def = distancias_def[0];
        segundo_menor_def =  distancias_def[1];

        for(int w = 1; w < num_def; w++){
            if(menor_def > distancias_def[w]){
                segundo_menor_def = menor_def;
                menor_def = distancias_def[w];
            }
            else if(segundo_menor_def > distancias_def[w]){
                segundo_menor_def = distancias_def[w];
            }
        }
        
        if(menor_ata >= segundo_menor_def){
            printf("N\n");
        }
        else{
            printf("Y\n");
        }

        scanf("%d %d", &num_ata, &num_def);
    }

    return 0;
}