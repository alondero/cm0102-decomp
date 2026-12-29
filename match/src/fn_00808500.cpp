#include "game.h"

s32 SearchScreens::lower_required_matches(s32 is_staff)
{
    if (is_staff != 0) {
        s8 staff_count = this->field_7e;
        if (staff_count > 1) {
            this->field_7e = staff_count - 1;
            return 1;
        }
    } else {
        s8 count = this->field_64;
        if (count > 1) {
            this->field_64 = count - 1;
            return 1;
        }
    }
    return 0;
}
