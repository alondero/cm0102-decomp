#include "game.h"

void MatchPl::scale_composure(float factor)
{
    Person *person;
    float composure = factor * this->composure;
    person = this->person;
    this->composure = composure;
    float minimum = (double)(-(person->temperament * 2) + 50);
    if (composure <= minimum) {
        composure = minimum;
    }
    this->composure = composure;
    if (composure > 100.0) {
        *(s32 *)&this->composure = 0x42c80000;
    }
}
