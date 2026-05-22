#include <stdio.h>
#include <stdlib.h>

typedef struct no {  //tag da struct
    int info;
    struct no *proximo; //definicao recursiva
}t_no;

t_no * constroi_no (int info);


