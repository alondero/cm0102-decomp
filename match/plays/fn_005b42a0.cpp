#include "game.h"
#pragma pack(1)
struct T {
    void fn_005b3c70(s32, s32, s32, s32);
};

u32 Formation::get_all_places(s8 half, s32 out)
{
    struct Frame {
        s32 value;
        u8 unused[516];
    } frame;
    if (half < 0 || half > 1) {
        REPORT_ERROR(formation_source, 1055);
        return 0;
    }
    s16 count = 0;
    if (out == 0) {
        REPORT_ERROR(formation_source, 1063);
        return 0;
    }
    do {
        *(s16 *)&frame.value = count;
        for (s16 i = 0; i < 4; i++) {
            *(s16 *)((u8 *)&frame.value + 2) = i;
            s32 value_2 = frame.value;
            s32 count_2 = 0;
            do {
                ((T *)this)->fn_005b3c70(count_2, half, value_2, out);
                count_2++;
                out += 4;
            } while (count_2 < 11);
        }
        count++;
    } while (count < 3);
    return 1;
}
