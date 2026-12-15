#include "codeAssignment.h"

void assignCodeToNumbers(Number numberCypher[])
{
    char codes[] = "ixaokrgmsv";
    for(int i = 0; i <= 9; i++)
    {
        numberCypher[i].number = i;
        numberCypher[i].letterCode = codes[i];
    }
}

void assignCodeToLetters(Letter letterCypher[])
{
    char alphabet[] = "abcdefghijklmnopqrstuvwxyz";
    int k = 1;

    for(int i = 0; i <= 25; i++)
    {
        letterCypher[i].letter = alphabet[i];

        if(k <= 9)
            letterCypher[i].codeNumber = pow(i,k++);

        else
        {
            k = 1;
            letterCypher[i].codeNumber = pow(i,k++);
        }
    }
}


