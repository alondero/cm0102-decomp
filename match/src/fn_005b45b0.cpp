#include "game.h"
struct T {
    void fn_005b3560(s32, u8, s32, s32);
    void fn_005b3c70(s32, s8, s32, s32);
};

u32 Formation::swap_places(s32 man_a, s32 man_b, s8 half, u32 point)
{
    s32 value;
    s32 value_2;
    char unused[256];
    char unused_2[256];
    if ((s8)man_a < 0 || (s8)man_a > 10) {
        REPORT_ERROR(formation_source, 1163);
        return 0;
    }
    if ((s8)man_b < 0 || (s8)man_b > 10) {
        REPORT_ERROR(formation_source, 1171);
        return 0;
    }
    if (half < 0 || half > 1) {
        REPORT_ERROR(formation_source, 1179);
        return 0;
    }
    if ((s16)point >= 0 && (s16)point <= 2 && *(s16 *)((u8 *)&point + 2) >= 0 && *(s16 *)((u8 *)&point + 2) <= 3) {
        ((T *)this)->fn_005b3c70(man_a, half, point, (u32)&value);
        ((T *)this)->fn_005b3c70(man_b, half, point, (u32)&value_2);
        ((T *)this)->fn_005b3560(man_a, half, point, value_2);
        ((T *)this)->fn_005b3560(man_b, half, point, value);
        this->is_side_loaded = 0;
        return 1;
    }
    REPORT_ERROR(formation_source, 1188);
    return 0;
}
