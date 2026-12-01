#include <stdio.h>
#include <stdlib.h>

#include "../include/unionStruct.h"

/**
 * @brief Program to simulate the Erastotenes Crive;
 * 
 * @return int Main program;
 */
int main() {
    unsigned int limit, n;
    UnionStruct *unionStruct;

    scanf("Digite um numero inteiro positivo qualquer: ");
    scanf("%u\n", &limit);

    unionStruct = unionConstruct((limit - 2));

    // Ainda contruindo;

    unionDestroy(unionStruct);

    return 0;
}