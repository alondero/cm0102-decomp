#include "game.h"
struct T {
    void fn_005b3560(s32, s32, s32, s32);
};

u32 Formation::set_places_from_array(s8 half, u32 point, s32 codes)
{
    u8 whole_frame[512];
    if (half < 0 || half > 1) {
        REPORT_ERROR(formation_source, 899);
        return 0;
    }
    s32 count = 0;
    if ((s16)point >= 0 && (s16)point <= 2) {
        s32 value = point >> 16;
        if ((s16)value >= 0 && (s16)value <= 3) {
            if (codes == 0) {
                REPORT_ERROR(formation_source, 916);
                return 0;
            }
            do {
                ((T *)this)->fn_005b3560(count, half, point, *(s32 *)codes);
                count++;
                codes += 4;
            } while (count < 11);
            this->is_side_loaded = 0;
            return 1;
        }
    }
    REPORT_ERROR(formation_source, 908);
    return 0;
}
