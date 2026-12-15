#include <stdio.h>
#include <stdlib.h>
#include <inttypes.h>

#include "codeAssignment.h"
#include "encoder.h"

int main()
{
    Number numbers[10];
    Letter letters[26];

    printf("-===============================-\n");
    assignCodeToNumbers(numbers);
    for(int i = 0; i <= 9; i++)
        printf("%" PRIu64 " -> %c\n",
               numbers[i].number,
               numbers[i].letterCode);
    printf("-===============================-\n");

    assignCodeToLetters(letters);
    for(int i = 0; i <= 25; i++)
        printf("%c -> %" PRIu64 "\n",
        letters[i].letter,
        letters[i].codeNumber);
    printf("-===============================-\n");

    char text[] = "stefan";
    printf("text: %s\ncypher: ",text);

    int i = 0;
    while(text[i] != '\0')
    {
        encode(text[i]);
        i++;
    }
}
