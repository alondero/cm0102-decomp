#include "game.h"
struct P { s16 x; s16 y; };
struct T {
    u32 fn_005b3c70(s8, s8, P, s32);
};

u32 T::fn_005b3c70(s8 man, s8 half, P point, s32 out)
{
    char unused[256];
    char unused_2[256];
    if (man < 0 || man > 10) {
        REPORT_ERROR(formation_source, 854);
        return 0;
    }
    if (half < 0 || half > 1) {
        REPORT_ERROR(formation_source, 862);
        return 0;
    }
    if (point.x >= 0 && point.x <= 2) {
        if (point.y >= 0 && point.y <= 3) {
            *(s32 *)out = *(s32 *)((s32)this + point.y * 4 + half * 48 + man * 96 + point.x * 16 + 356);
            return 1;
        }
    }
    REPORT_ERROR(formation_source, 871);
    return 0;
}
