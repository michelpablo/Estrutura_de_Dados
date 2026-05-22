#include "listaligada.h"

typedef struct lista{
    t_no * primeiro;
    t_no * ultimo;
    t_no * fim_preferencia;
} t_lista;

void inicia_lista (t_lista *pl);
int lista_vazia (t_lista *pl);

void preferencial(int e, t_lista *pl);
void enfileira(int e, t_lista *pl);

int desinfileira(t_lista *pl);

void exibe_lista (t_lista *pl);
void conta_pessoas (t_lista *pl);
