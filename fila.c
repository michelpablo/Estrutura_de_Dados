//Michel Pablo dos Santos Ferreira Silva, ADS 3S, Fatec Ipiranga
// Projeto de aplicação para listas ligadas

#include "lista.h"

int main(){
    int opcao, contador=0, contavip=100;
    t_lista l;
    inicia_lista (&l);

    while (opcao != 7){

        printf("===== Fila de atendimento =====\n");
        printf("1 - Emitir nova senha - Publico geral\n");
        printf("2 - Emitir nova senha - Publico preferencial\n");
        printf("3 - Chamar proxima senha\n");
        printf("4 - Exibir fila atual\n");
        printf("5 - Verificar fila vazia\n");
        printf("6 - Verificar numero de pessoas aguardando\n");
        printf("7 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);


        switch(opcao){
            case 1:
                contador = contador + 1;
                enfileira (contador, &l);
                printf("Senha %d aguardando\n", contador);
                break;
            case 2:
                contavip = contavip + 1;   //inacabado
                preferencial (contavip, &l);
                printf("Senha preferencial %d aguardando\n", contavip);
                break;
            case 3:
                if (!lista_vazia(&l)){
                printf ("Senha %d se dirija ao caixa de atendimento\n", desinfileira(&l));
                break;
                } 
            case 4:
                exibe_lista (&l);
                break;
            case 5:
                if (lista_vazia(&l)){
                printf ("Nao ha ninguem na fila de espera\n");
                } 
                else printf("Ainda ha pessoas aguardando atendimento\n");  
                break; 
            case 6:
                conta_pessoas(&l);
                break;
            case 7:
                printf("Fechando programa\n");
                break;
        }
    }

    return 0; 
}