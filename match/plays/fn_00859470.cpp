#include "game.h"

void SpainRules::set_registration_windows()
{
    u8 whole_frame[512];
    s8 *fourth;
    s8 *third;
    s8 *second;
    s8 *windows;
    this->field_8 = 2;
    windows = (s8 *)allocate(24);
    this->field_4 = (s32)windows;
    if (windows == 0) {
        REPORT_ERROR(spain_rules_source, 84);
        return;
    }
    *windows = 22;
    windows[1] = 0;
    windows[2] = 3;
    windows[3] = 17;
    windows[4] = 5;
    windows[5] = 1;
    second = (s8 *)(this->field_4 + 6);
    *second = 22;
    second[1] = 0;
    second[2] = 4;
    second[3] = 20;
    second[4] = 7;
    second[5] = 0;
    s32 value = this->field_4;
    *(s8 *)(value + 12) = 22;
    third = (s8 *)(value + 12);
    third[1] = 1;
    third[2] = -1;
    third[3] = 15;
    third[4] = 11;
    third[5] = 1;
    fourth = (s8 *)(this->field_4 + 18);
    fourth[4] = 0;
    fourth[5] = 0;
    *fourth = 22;
    fourth[1] = 1;
    fourth[2] = -1;
    fourth[3] = 31;
}
