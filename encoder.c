#include "encoder.h"
#include <stdlib.h>

void numberToString(uint64_t number, char digits[])
{
    snprintf(digits, 21, "%" PRIu64, number);
}

uint64_t stringToNumber(char digit)
{
    return digit - '0';
}

/* t -> [3][6][1] -> ogx */
void encode(char character)
{
    Letter letter[26];
    assignCodeToLetters(letter);

    Number number[10];
    assignCodeToNumbers(number);

    uint64_t num;
    for(int i = 0; i <= 25; i++)
    {
        char codeNumber[21];
        if(letter[i].letter == character)
        {
            numberToString(letter[i].codeNumber, codeNumber);

            int j = 0;
            while(codeNumber[j] != '\0')
            {
                num = stringToNumber(codeNumber[j]);

                for(int k = 0; k <= 9; k++)
                {
                    if(num == number[k].number)
                    {
                        printf("%c",number[k].letterCode);
                        break;
                    }
                }
                j++;
            }
        }
    }
}
