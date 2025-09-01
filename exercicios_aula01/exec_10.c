// Em uma terra distante existem duas cidades, a Nlogônia onde vivem os Nlogoneses, e Ducklogônia onde vivem seus vizinhos os Duckneses, já à algum tempo estas duas cidades estão em guerra e agora em uma tentativa de ganhar a guerra os Duckneses pretendem atacar a cidade da Nlogônia com um bodoque que atira patos, porem para que não haja erro eles pediram que você construa um programa que dados os valores da altura do bodoque (h), os pontos onde inicia (p1) e onde termina (p2) a cidade da Nlogônia, o ângulo do disparo ( α) e a velocidade do lançamento, calcule se o projetil atingira o alvo. Para os cálculos assuma que a aceleração da gravidade é g = 9.80665 e que π = 3.14159.

// Entrada: Existem vários casos de teste, cada caso inicia com 1 valor de ponto flutuante h (1 ≤ h ≤ 150) indicando a altura do bodoque, a próxima linha contem 2 valores inteiros p1 e p2 (1 ≤ p1, p2 ≤ 9999) indicando onde inicia e onde termina a Nlogônia, a linha seguinte contem um inteiro n (1 ≤ n ≤ 100) indicando o numero de tentativas que serão feitas para acertar a Nlogônia, as n linhas seguintes contem dois valores de ponto flutuante com os valores do ângulo α (1 ≤ α ≤ 180) e a velocidade V (1 ≤ V ≤ 150) do disparo. O final do arquivo de entrada é determinado por EOF.

// Saída: Para cada disparo, seu programa deve imprimir uma única linha no seguinte formato, “X -> DUCK” para quando o pato acertar a Nlogônia ou “X -> NUCK” quando o pato não acertar a Nlogônia, onde X eh a distancia máxima que o projetil atingiu até chegar ao chão (Y=0). X deve ser impresso com 5 casas decimais.

#include <stdio.h>
#include <math.h>

#define pi 3.14159
#define g 9.80665

int main(){
    double altura, angulo, angulo_radianos, velocidade, v0x, v0y, distancia, tempo;
    int inicio, fim, num_tentativas;

    while(scanf("%lf", &altura) == 1){
        scanf("%d %d %d", &inicio, &fim, &num_tentativas);

        while(num_tentativas--){
            scanf("%lf %lf", &angulo, &velocidade);

            angulo_radianos = angulo * pi / 180;

            v0x = velocidade * cos(angulo_radianos);
            v0y = velocidade * sin(angulo_radianos);

            tempo = (v0y + sqrt(pow(v0y, 2) + 2 * g * altura)) / g;
            distancia = v0x * tempo;

            if(distancia < inicio || distancia > fim){
                printf("%.5lf -> NUCK\n", distancia);
            }
            else{
                printf("%.5lf -> DUCK\n", distancia);
            }
        }
    }

    return 0;
}