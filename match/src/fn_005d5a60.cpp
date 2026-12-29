#include "game.h"

double Game::get_average_rating(s8 use_second)
{
    if (use_second != 0) {
        if (this->field_28 != 0.0) {
            return this->field_20 / this->field_28;
        }
    } else {
        if (this->field_18 != 0.0) {
            return this->field_10 / this->field_18;
        }
    }
    return 6.8;
}
