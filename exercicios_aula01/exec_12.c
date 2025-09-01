// Então, nós temos que admitir: precisamos da sua ajuda. Esse ano as coisas não estao correndo tão tranquilamente quanto queríamos, e nós não conseguimos finalizar o sistema do software da competição a tempo. Uma parte vital está faltando, e como você sabe, nós precisamos desse sistema funcionando até essa tarde, para a verdadeira competição. A parte que está faltando é a que computa a pontuação dos times, dada a lista de submissões desse time. Por favor, por favor, alguém nos ajude!

// Entrada: A entrada contém vários casos de teste. A primeira linha de caso de teste contém um único inteiro N indicando o número de submissões do caso de teste (1 ≤ N ≤ 300). Cada uma das N linhas seguintes descrevem uma submissão; cada uma dessas linhas contém um identificador de problema (uma única letra entre 'A' e 'Z'), seguida por um inteiro T representando o tempo em minutos (0 ≤ T ≤ 300), seguido por um julgamento (a palavra "correct", correto, ou a palavra "incorrect", incorreto). A entrada está em ordem crescente de tempo, e haverá no máximo um julgamento "correct" para cada problema. O final da entrada é indicado por N = 0. A entrada deve ser lida da entrada padrão.

// Saída: Para cada caso de teste a entrada do seu programa deve imprimir uma linha contendo dois inteiros S e P, separados por um espaço, onde S é o número de problemas distintos com o julgamento "correct" e P é o tempo no qual cada problema distinto foi julgado pela primeira vez como "correct", somado a 20 para cada julgamento "incorrect" recebido nesse problema (desde que no final o problema tenha sido julgado como "correct"). A saída deve ser escrita na saída padrão.

#include <stdio.h>
#include <string.h>

int main(){
    int n, tempo, tempo_total = 0, resolvidos_total = 0, lista_resolvidos[26] = {0}, lista_penalizados[26] = {0}, indice;
    char letra, resultado[10];

    scanf("%d", &n);

    while(n != 0){
        for(int i = 0; i < n; i++){
            scanf(" %c %d %s", &letra, &tempo, resultado);
            indice = letra - 'A';
            
            if(strcmp(resultado, "correct") == 0){
                tempo_total += tempo;
                lista_resolvidos[indice] = 1;
            }
            else{
                lista_penalizados[indice] += 1;
            }
        }
        for(int j = 0; j < 26; j++){
            if(lista_resolvidos[j] == 1){
                tempo_total += lista_penalizados[j] * 20;
                resolvidos_total += 1;
            }
        }
        printf("%d %d\n", resolvidos_total, tempo_total);
        scanf("%d", &n);
        
        tempo_total = 0;
        resolvidos_total = 0;
        
        for(int z = 0;  z < 26; z++){
            lista_resolvidos[z] = 0;
            lista_penalizados[z] = 0;
        }
    }

    return 0;
}