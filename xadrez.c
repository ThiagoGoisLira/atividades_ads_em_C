#include <stdio.h>

// Desafio de Xadrez - MateCheck
// Este código inicial serve como base para o desenvolvimento do sistema de movimentação das peças de xadrez.
// O objetivo é utilizar estruturas de repetição e funções para determinar os limites de movimentação dentro do jogo.

//Desenvolvendo um jogo de xadrez
//Curso de ADS - estacio 2025
 //Desafio nivel MESTRE
 //Thiago J gois

void controleTorre(int casas){
    if (casas > 0){
    
        controleTorre(casas - 1);//em ordem crescente
    
        printf("Torre - Direita - Q. Casa: %d\n", casas);// imprimindo a acao
    
    }
}
void controleBispo(int casas){
    int b = casas;
   for (casas = 0; casas <= b; casas++){// ultilizando o for para repetir a acao Bispo aninhado
        
        printf("Bispo - +Externo vertical - Movimentos: %d\n", casas); // imprimindo movimento para baixo
        
        while (casas <= b){
           
            printf("Bispo - +Interno horizontal - Movimentos: %d\n", casas);
            break;
       }
    }
}
void controleRainha(int casas){
    if (casas > 0) {

        controleRainha(casas - 1);// Chamada recursiva primeiro      
        printf("Rainha (Recursivo) - Esquerda - Casa: %d\n", casas); // Impressão ao retornar
    }
}
int main(){

    int cavalo, c; //Pecas do jogo de xadrez

    controleTorre(5); // chamando a funcao controleTorre para executar a acao da torre

    printf("_____________________________________________________\n\n");// Separador visual

    controleRainha(2); // chamando a funcao controleRainha e definindo o numero de casas que a rainha ira se mover

    printf("_____________________________________________________\n\n");

    controleBispo(7);// chamando a funcao controleBispo e definindo o numero de casas que a rainha ira se mover

    printf("_____________________________________________________\n\n");
    
    for (cavalo = 1, c = 1; cavalo <= 3; cavalo++, c++){// ultilizando o for para repetir a acao CAVALO aninhado
       if(c < 3){
            printf("Cavalo - Cima - Movimentos: %d\n", c); // imprimindo movimento para baixo
            //c++;
       }else{
            printf("Cavalo - L Direita - Movimentos: %d\n", c); // imprimindo movimento para esquerda
            printf("\n");
       }
       
    }
    
    
    return 0;
}