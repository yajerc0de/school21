#ifndef NOTATION_H
#define NOTATION_H

#include <math.h>
#include <stdio.h>
#include <string.h>

#include "stack.h"

void infix_to_postfix(const char *infix, char *postfix);
double calculate(char *expr, double x);

#endif
