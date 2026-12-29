#include "game.h"

s32 SearchScreens::raise_required_matches(s32 is_staff)
{
    if (is_staff != 0) {
        s8 staff_count = this->field_7e;
        if (staff_count < this->field_7d) {
            this->field_7e = staff_count + 1;
            return 1;
        }
    } else {
        s8 count = this->field_64;
        if (count < this->field_63) {
            this->field_64 = count + 1;
            return 1;
        }
    }
    return 0;
}
