#ifndef ALPHABET_CYPHER_H
#define ALPHABET_CYPHER_H

#include <stdio.h>
#include <stdint.h>
#include <math.h>

typedef struct
{
    char letter;
    uint64_t codeNumber;
}Letter;

typedef struct
{
    int number;
    char letterCode;
}Number;

void assignCodeToNumbers(Number numberCypher[]);
void assignCoddeToLetters(Letter letterCypher[]);

#endif // ALPHABET_CYPHER_H
