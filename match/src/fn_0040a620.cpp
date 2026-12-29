#include "game.h"
struct E { s8 a, b, c, d, e, f; void set(s8 x0, s8 x1, s8 x2, s8 x3, s8 x4, s8 x5) { a = x0; b = x1; c = x2; d = x3; e = x4; f = x5; } };

void ArgentinaRules::create_transfer_windows()
{
    char unused[256];
    char unused_2[256];
    this->field_8 = 2;
    s32 windows = allocate(24);
    this->windows = windows;
    if (windows == 0) {
        REPORT_ERROR(argentina_rules_source, 80);
        return;
    }
    ((E *)this->windows)[0].set(1, 0, 0, 24, 6, 1);
    ((E *)this->windows)[1].set(1, 0, 3, 6, 7, 0);
    ((E *)this->windows)[2].set(1, 1, 0, 14, 11, 1);
    ((E *)this->windows)[3].set(1, 1, 3, 4, 2, 0);
}
