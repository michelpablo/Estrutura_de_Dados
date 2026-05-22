#include "lista.h"

void inicia_lista (t_lista *pl){
    pl->primeiro = NULL;
    pl->ultimo = NULL;
    pl->fim_preferencia = NULL;
}

int lista_vazia (t_lista *pl){
    return pl->primeiro == NULL;
}

void preferencial(int e, t_lista *pl){
    t_no * novo = constroi_no(e);
    if (lista_vazia(pl)){
        pl->fim_preferencia = novo;
        pl->primeiro = novo;
        pl->ultimo = novo;
    }
    else if (pl->fim_preferencia == NULL){
        novo->proximo = pl->primeiro;
        pl->fim_preferencia = novo;
        pl->primeiro = novo;
    }
    else {
        novo->proximo = pl->fim_preferencia->proximo;
        pl->fim_preferencia->proximo = novo;
        pl->fim_preferencia = novo;
        if (novo->proximo == NULL) {
            pl->ultimo = novo;
        }
    }
}

void enfileira (int e, t_lista *pl){  
    t_no * novo = constroi_no(e);
    if (lista_vazia(pl)) {
        pl->primeiro = novo;
    } 
    else {
        pl->ultimo->proximo = novo;
        
    }
    pl->ultimo = novo;
}

int desinfileira(t_lista *pl){
    int copia_valor = pl->primeiro->info;
    t_no * copia_endereco = pl->primeiro;
    if (pl->primeiro == pl->fim_preferencia){
        pl->fim_preferencia = NULL;
    }
    pl->primeiro = pl->primeiro->proximo;
    free(copia_endereco);
    return copia_valor;
}

void exibe_lista (t_lista *pl){
    if (lista_vazia(pl)){
        printf ("Todas as senhas foram atendidas!\n");
    }
    else {
        t_no * runner = pl->primeiro;
        while (runner != NULL){
            printf("%d -> ", runner->info);
            runner = runner->proximo;
        }
        printf("//\n");
    }
}

void conta_pessoas (t_lista *pl){
    int contador = 0;
    if (lista_vazia(pl)){
        printf ("Nao ha pessoas na espera!\n");
    }
    else {
        t_no * runner = pl->primeiro;
        while (runner != NULL){
            contador++;
            runner = runner->proximo;
        }
        printf("Exitem %d pessoa(s) na fila de espera!\n", contador);
    }
}