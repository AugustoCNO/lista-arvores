#include <stdio.h>
#include <string.h>

/*EX 1*/
void ex1() {
    int v[] = {512,102,678,205,789,317,404};
    int busca = 205, encontrado = 0;

    for(int i=0;i<7;i++){
        if(v[i]==busca){
            printf("EX1 -> Posicao %d\n", i);
            encontrado=1;
            break;
        }
    }
    if(!encontrado) printf("EX1 -> Nao encontrado\n");
}

/*EX2*/
void ex2() {
    int v[] = {55,12,89,33,21,90,44};
    int busca = 100, achou=0;

    for(int i=0;i<7;i++){
        if(v[i]==busca){
            printf("EX2 -> Encontrado\n");
            achou=1;
            break;
        }
    }
    if(!achou) printf("EX2 -> Nao existe\n");
}

/*EX 3*/
void ex3() {
    int v[] = {10,23,35,47,59,62,78,91};
    int inicio=0,fim=7,cont=0,busca=59;

    while(inicio<=fim){
        cont++;
        int meio=(inicio+fim)/2;

        if(v[meio]==busca){
            printf("EX3 -> Pos %d | Iteracoes %d\n", meio, cont);
            break;
        } else if(busca<v[meio]) fim=meio-1;
        else inicio=meio+1;
    }
}

/*EX 4 */
void ex4() {
    int v[] = {101,203,305,407,509,611,713};
    int inicio=0,fim=6,busca=305,achou=0;

    while(inicio<=fim){
        int meio=(inicio+fim)/2;

        if(v[meio]==busca){
            printf("EX4 -> Acesso permitido\n");
            achou=1;
            break;
        } else if(busca<v[meio]) fim=meio-1;
        else inicio=meio+1;
    }
    if(!achou) printf("EX4 -> Usuario nao encontrado\n");
}

/* EX 5 */
void ex5() {
    int v[] = {45,12,78,3,56,89,23,67};

    for(int i=0;i<7;i++){
        for(int j=0;j<7;j++){
            if(v[j]>v[j+1]){
                int temp=v[j];
                v[j]=v[j+1];
                v[j+1]=temp;
            }
        }
    }

    printf("EX5 -> Ordenado: ");
    for(int i=0;i<8;i++) printf("%d ", v[i]);
    printf("\n");
}

/* EX 6*/
void ex6() {
    char nomes[][20] = {"Daniel","Ana","Eduarda","Carlos","Bruna"};
    char busca[20] = "Carlos";

    for(int i=0;i<5;i++){
        if(strcmp(nomes[i],busca)==0){
            printf("EX6 -> Pos %d\n", i);
        }
    }
}

/* EX 7
a busca sequencial faz em média n/2 operacoes e a busca binaria faz log2(n) operacoes
A busca binária é mais eficiente em listas grandes porque reduz o espaço de busca pela metade a cada passo
*/


/* EX 8*/
void ex8() {
    int v[] = {2,3,5,6,7,8,9,10};
    int busca=6,pos=-1;
    int inicio=0,fim=7;

    while(inicio<=fim){
        int meio=(inicio+fim)/2;

        if(v[meio]==busca){
            pos=meio;
            break;
        } else if(busca<v[meio]) fim=meio-1;
        else inicio=meio+1;
    }

    if(pos!=-1){
        printf("EX8 -> Maiores: %d\n", 8-pos-1);
    }
}

/* EX 9  */
void ex9() {
    int v[]={5,10,15,20,25,30};
    int busca=20,inicio=0,fim=5,resp=-1;

    while(inicio<=fim){
        int meio=(inicio+fim)/2;

        if(v[meio]==busca){
            resp=meio;
            break;
        } else if(busca<v[meio]) fim=meio-1;
        else inicio=meio+1;
    }

    printf("EX9 -> %d\n", resp);
}

/*EX 10
Lista A: Busca Sequencial, porque é pequena e o custo de ordenar para usar binária seria maior que a própria busca. 
   Lista B: Busca Binária, porque em 1 milhão de itens a complexidade O(log n) é muito  mais rápida que a sequencial*/


/* ================= EXERCÍCIO 11 ================= */
void ex11() {
    int v[]={903,112,457,221,678,345,789,150};
    int busca=345,comp=0;

    for(int i=0;i<8;i++){
        comp++;
        if(v[i]==busca){
            printf("EX11 -> Pos %d | Comp %d\n",i,comp);
            break;
        }
    }
}

/*EX 12 */
void ex12() {
    long v[]={11987654321,11991234567,11993456789,11995678901,11997890123};
    long busca=11993456789;
    int inicio=0,fim=4;

    while(inicio<=fim){
        int meio=(inicio+fim)/2;

        if(v[meio]==busca){
            printf("EX12 -> Pos %d\n",meio);
            return;
        } else if(busca<v[meio]) fim=meio-1;
        else inicio=meio+1;
    }
    printf("EX12 -> Nao encontrado\n");
}

/* EX13 */
void ex13() {
    int v[]={45,12,78,33,90,21,56,67};
    int busca=33,cont=0;

    for(int i=0;i<8;i++){
        cont++;
        if(v[i]==busca){
            printf("EX13 -> %d verificacoes\n",cont);
            break;
        }
    }
}

/*EX 14*/
void ex14() {
    int v[]={111,222,333,444,555,666,777};
    int busca=444,inicio=0,fim=6,etapas=0;

    while(inicio<=fim){
        etapas++;
        int meio=(inicio+fim)/2;

        if(v[meio]==busca){
            printf("EX14 -> Pos %d | Etapas %d\n",meio,etapas);
            return;
        } else if(busca<v[meio]) fim=meio-1;
        else inicio=meio+1;
    }
}

/*EX 15*/
void ex15() {
    int v[]={88,23,45,12,67,34,90,10};

    for(int i=0;i<7;i++){
        for(int j=0;j<7;j++){
            if(v[j]>v[j+1]){
                int temp=v[j];
                v[j]=v[j+1];
                v[j+1]=temp;
            }
        }
    }

    int busca=45,inicio=0,fim=7;

    while(inicio<=fim){
        int meio=(inicio+fim)/2;

        if(v[meio]==busca){
            printf("EX15 -> Pos %d\n",meio);
            break;
        } else if(busca<v[meio]) fim=meio-1;
        else inicio=meio+1;
    }
}

/*EX 16*/
void ex16() {
    int v[]={3,1,4,2,5,3,2,1,4};
    int busca=3,cont=0;

    for(int i=0;i<9;i++){
        if(v[i]==busca) cont++;
    }

    printf("EX16 -> %d ocorrencias\n",cont);
}

/*EX17 */
void ex17() {
    int v[]={15,17,19,21,23,25,27,30};
    int busca=20;
    int inicio=0,fim=7,pos;

    while(inicio<=fim){
        int meio=(inicio+fim)/2;

        if(busca<v[meio]){
            fim=meio-1;
            pos=meio;
        } else {
            inicio=meio+1;
            pos=inicio;
        }
    }
    printf("EX17 -> Inserir na pos %d\n",pos);
}

/* EX18*/
void ex18() {
    int v[]={501,123,876,234,654,345,999};
    int busca=234;

    for(int i=0;i<7;i++){
        if(v[i]==busca){
            printf("EX18 -> Pos %d\n",i);
            return;
        }
    }
}

/* EX 19 */
void ex19() {
    int v[]={12,45,12,67,89,45,23};

    for(int i=0;i<7;i++){
        for(int j=i+1;j<7;j++){
            if(v[i]==v[j]){
                printf("EX19 -> Duplicado %d\n",v[i]);
            }
        }
    }
}

/* EX 20 
A estratégia mais eficiente é ordenar os dados e usar busca binária, pois o alto custo de 
manutenção da ordem é compensado pela velocidade extrema necessária para milhares de buscas por segundo 
*/


/*EX 21*/
void ex21() {
    int v[]={321,105,876,432,210,654,999,111};
    int busca=654,cont=0;

    for(int i=0;i<8;i++){
        cont++;
        if(v[i]==busca){
            printf("EX21 -> Pos %d | Comp %d\n",i,cont);
            break;
        }
    }
}

/* EX 22 */
void ex22() {
    int v[]={1001,1020,1055,1100,1200,1300,1500};
    int busca=1100;
    int inicio=0,fim=6;

    while(inicio<=fim){
        int meio=(inicio+fim)/2;
        printf("Inicio:%d Meio:%d Fim:%d\n",inicio,meio,fim);

        if(v[meio]==busca){
            printf("EX22 -> Encontrado\n");
            break;
        } else if(busca<v[meio]) fim=meio-1;
        else inicio=meio+1;
    }
}

/* EX23 */
void ex23() {
    int v[]={10,25,10,30,45,25,60,10};
    int busca=10;

    for(int i=0;i<8;i++){
        if(v[i]==busca){
            printf("EX23 -> Pos %d\n",i);
        }
    }
}

/* EX24*/
void ex24() {
    int v[]={5,15,25,35,45,55};
    int busca=30;
    int inicio=0,fim=5,pos;

    while(inicio<=fim){
        int meio=(inicio+fim)/2;

        if(busca<v[meio]){
            fim=meio-1;
            pos=meio;
        } else {
            inicio=meio+1;
            pos=inicio;
        }
    }
    printf("EX24 -> Inserir na pos %d\n",pos);
}

/* EX 25 */
void ex25() {
    int v[]={77,12,89,34,56,23,90};
    int busca=34,cont=0;

    for(int i=0;i<7;i++){
        cont++;
        if(v[i]==busca){
            printf("EX25 -> %d verificacoes\n",cont);
            break;
        }
    }
}

/* EX 26
O pior caso da busca sequencial é quando o elemento é o último ou não existe
O melhor caso é quando é o primeiro
*/

/* ================= EXERCÍCIO 27 ================= */
// Função auxiliar para a lógica recursiva
int buscaBinariaRecursiva(int v[], int inicio, int fim, int busca) {
    if (inicio > fim) {
        return -1;
    }

    int meio = (inicio + fim) / 2;

    if (v[meio] == busca) {
        return meio;
    }

    if (busca < v[meio]) {
        return buscaBinariaRecursiva(v, inicio, meio - 1, busca);
    } else {
        return buscaBinariaRecursiva(v, meio + 1, fim, busca);
    }
}
/*EX 27*/
void ex27() {
    int v[] = {2, 4, 6, 8, 10, 12, 14, 16};
    int busca = 10;
    int tamanho = 8;

    int resultado = buscaBinariaRecursiva(v, 0, tamanho - 1, busca);

    if (resultado != -1) {
        printf("EX27 (Recursiva) -> Encontrado na pos %d\n", resultado);
    } else {
        printf("EX27 -> Nao encontrado\n");
    }
}

/*EX28*/
void ex28() {
    int v[] = {11, 22, 33, 44, 55, 66, 77};
    int busca = 40;
    int inicio = 0, fim = 6, etapa = 1;
    int encontrado = 0;

    printf("EX28 -> Procurando o valor %d:\n", busca);

    while (inicio <= fim) {
        int meio = (inicio + fim) / 2;
        
        printf("Etapa %d: Inicio=%d, Fim=%d, Meio=%d (Valor no meio: %d)\n", 
                etapa++, inicio, fim, meio, v[meio]);

        if (v[meio] == busca) {
            encontrado = 1;
            break;
        } 
        else if (busca < v[meio]) {
            printf("   -> %d e menor que %d, olhando para a esquerda.\n", busca, v[meio]);
            fim = meio - 1;
        } 
        else {
            printf("   -> %d e maior que %d, olhando para a direita.\n", busca, v[meio]);
            inicio = meio + 1;
        }
    }

    if (!encontrado) {
        printf("Busca encerrada: Inicio (%d) superou Fim (%d). Valor nao existe no vetor.\n", inicio, fim);
    }
}

/* EX29 Adotaria a Busca Binária. Justificativa: Embora a ordenação tenha custo, 
   a busca sequencial é lenta demais para grandes volumes. Manter os dados 
   ordenados na inserção garante a velocidade extremamente rápida que o sistema exige. 
   */

/* EX30 
   I. Falsa - A sequencial pode ser mais rápida em listas minúsculas ou se o item for o primeiro.
   II. Verdadeira - Ela percorre um a um, independente da ordem.
   III. Verdadeira - A lógica de descartar metades exige que os dados estejam em ordem. 
*/
int main() {
    ex1(); ex2(); ex3(); ex4(); ex5(); ex6(); ex8(); ex9();
    ex11(); ex12(); ex13(); ex14(); ex15(); ex16(); ex17(); ex18(); ex19();
    ex21(); ex22(); ex23(); ex24(); ex25(); ex27(); ex28;
    return 0;
}
