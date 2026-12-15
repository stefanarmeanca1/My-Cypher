#ifndef ENCODER_H
#define ENCODER_H

#include "codeAssignment.h"

#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>
#include <string.h>

void numberToString(uint64_t number, char digits[]);
uint64_t stringToNumber(char digit);
void encode(char character);


#endif //
