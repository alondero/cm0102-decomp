#include "game.h"
struct P { s16 x; s16 y; };
struct T {
    void fn_005b3c70(s32, s8, P, s32);
    u32 fn_005b3f90(s8, P, s32);
};

u32 T::fn_005b3f90(s8 half, P point, s32 out)
{
    char unused[256];
    char unused_2[256];
    if (half < 0 || half > 1) {
        REPORT_ERROR(formation_source, 951);
        return 0;
    }
    s32 count = 0;
    if (point.x >= 0 && point.x <= 2) {
        if (point.y >= 0 && point.y <= 3) {
            if (out == 0) {
                REPORT_ERROR(formation_source, 968);
                return 0;
            }
            do {
                ((T *)this)->fn_005b3c70(count, half, point, out + count * 4);
                count++;
            } while (count < 11);
            return 1;
        }
    }
    REPORT_ERROR(formation_source, 960);
    return 0;
}
