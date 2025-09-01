// Leia os quatro valores correspondentes aos eixos x e y de dois pontos quaisquer no plano, p1(x1,y1) e p2(x2,y2) e calcule a distância entre eles, mostrando 4 casas decimais, segundo a fórmula: sqtr((x2-x1)^2 + (y2-y1)^2)

// Entrada: o arquivo de entrada contém duas linhas de dados. A primeira linha contém dois valores de ponto flutuante: x1 y1 e a segunda linha contém dois valores de ponto flutuante x2 y2.

//Saída: Calcule e imprima o valor da distância segundo a fórmula fornecida, considerando 4 casas decimais.

#include <stdio.h>
#include <math.h>

int main(){
    double x1, y1, x2, y2;
    double distancia;

    while(scanf("%lf %lf %lf %lf", &x1, &y1, &x2, &y2) != EOF){
        scanf("%lf %lf %lf %lf", &x1, &y1, &x2, &y2);

        distancia = sqrt(pow(x2-x1,2) + pow(y2-y1,2));

        printf("%.4lf\n", distancia);
    }
    return 0;
}