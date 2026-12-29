#include "game.h"
#pragma pack(1)
struct T {
    void fn_005b3560(s32, s32, s32, s32);
};

u32 Formation::set_all_places(s8 half, s32 codes)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        u8 unused_2[512];
    } frame;
    if (half < 0 || half > 1) {
        REPORT_ERROR(formation_source, 1001);
        return 0;
    }
    s16 count = 0;
    if (codes == 0) {
        REPORT_ERROR(formation_source, 1009);
        return 0;
    }
    do {
        *(s16 *)&frame.value = count;
        for (s16 i = 0; i < 4; i++) {
            *(s16 *)((u8 *)&frame.value + 2) = i;
            s32 value_2 = frame.value;
            s32 count_2 = 0;
            do {
                ((T *)this)->fn_005b3560(count_2, half, value_2, *(s32 *)codes);
                count_2++;
                codes += 4;
            } while (count_2 < 11);
        }
        count++;
    } while (count < 3);
    this->is_side_loaded = 0;
    return 1;
}
