#ifndef CODE_ASSIGNMENT_H
#define CODE_ASSIGNMENT_H

#include <stdio.h>
#include <stdint.h>
#include <math.h>
#include <string.h>

typedef struct
{
    char letter;
    uint64_t codeNumber;
}Letter;

typedef struct
{
    uint64_t number;
    char letterCode;
}Number;

void assignCodeToNumbers(Number numberCypher[]);
void assignCodeToLetters(Letter letterCypher[]);

#endif
