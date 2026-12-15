#include <stdio.h>
#include <stdlib.h>
#include <inttypes.h>

#include "alphabetCypher.h"

int main()
{
    Number numbers[10];
    Letter letters[25];

    printf("-===============================-\n");
    assignCodeToNumbers(numbers);
    for(int i = 0; i <= 9; i++)
        printf("%d(%c)\n",numbers[i].number, numbers[i].letterCode);
    printf("-===============================-\n");

    assignCoddeToLetters(letters);
    for(int i = 0; i <= 25; i++)
        printf("%c -> %" PRIu64 "\n",
        letters[i].letter,
        letters[i].codeNumber);
    printf("-===============================-\n");
}
