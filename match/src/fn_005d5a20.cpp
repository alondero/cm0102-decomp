#include "game.h"
extern "C" double pow(double, double);

double raise_to_power(double base, double exponent)
{
    double r = pow(base, exponent); return r;
}
